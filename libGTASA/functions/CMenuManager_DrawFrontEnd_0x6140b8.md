# Function: `DrawFrontEnd`

> **Qualified Name:** `CMenuManager::DrawFrontEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6140b8` |
| **Signature** | `void DrawFrontEnd(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x6140b8` .. `0x614177` |

## Function Metadata

**Comment:**

Frontend.cpp:675
DWARF DIE: aeabe8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawFrontEnd(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6140b8
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void DrawFrontEnd(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_IsAltRenderTarget @ 0x31c3e0 | (global)
 * CALLEE: emu_FlushAltRenderTarget @ 0x3265d0 | (global)
 * CALLEE: SCCloudSaveStateUpdate @ 0x32d670 | (global)
 * CALLEE: SetAlphaFade @ 0x32b930 | CFont
 * CALLEE: InitPerFrame @ 0x324930 | CSprite2d
 * CALLEE: InitPerFrame @ 0x329900 | CFont
 * CALLEE: DefinedState2d @ 0x32dcd0 | (global)
 * CALLEE: IsRadioRetuneInProgress @ 0x321da0 | CAudioEngine
 * CALLEE: DrawBackground @ 0x61417c | CMenuManager
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CMenuManager * | CMenuManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Frontend.cpp:675
   DWARF DIE: aeabe8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawFrontEnd(CMenuManager * this) */

void __thiscall CMenuManager::DrawFrontEnd(CMenuManager *this)

{
  Bool8 BVar1;
  int iVar2;
  Int8 IVar3;
  
  iVar2 = emu_IsAltRenderTarget();
  if (iVar2 != 0) {
    emu_FlushAltRenderTarget();
  }
  SCCloudSaveStateUpdate();
  CFont::SetAlphaFade((float)(float16)ZEXT416(0x437f0000));
  CSprite2d::InitPerFrame();
  CFont::InitPerFrame();
  DefinedState2d();
  this->MenuIsAbleToQuit = '\x01';
  BVar1 = CAudioEngine::IsRadioRetuneInProgress(&AudioEngine);
  if (BVar1 != '\0') {
    this->MenuIsAbleToQuit = '\0';
  }
  IVar3 = this->CurrentScreen;
  if (IVar3 == '+') {
    IVar3 = '\"';
    if (this->m_MainMenu == '\0') {
      IVar3 = '*';
    }
    this->CurrentScreen = IVar3;
  }
  if ((this->CurrentOption == 0) && ((&DAT_00986b62)[(long)IVar3 * 0xe2] == '\x01')) {
    this->CurrentOption = 1;
  }
  DrawBackground(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6140c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c3e0, 8)` | Direct function call |
| 1 | `0x6140cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x6140cc` | **CBRANCH** | `` | `(ram, 0x6140d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6140d0` | **CALL** | `` | `(ram, 0x3265d0, 8)` | Direct function call |
| 4 | `0x6140d4` | **CALL** | `` | `(ram, 0x32d670, 8)` | Direct function call |
| 5 | `0x6140dc` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x437f0000, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x6140e0` | **CALL** | `` | `(ram, 0x32b930, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 7 | `0x6140e0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100000a3, 16)` | P-code operation |
| 8 | `0x6140e0` | **CAST** | `(unique, 0x100000a3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 9 | `0x6140e4` | **CALL** | `` | `(ram, 0x324930, 8)` | Direct function call |
| 10 | `0x6140e8` | **CALL** | `` | `(ram, 0x329900, 8)` | Direct function call |
| 11 | `0x6140ec` | **CALL** | `` | `(ram, 0x32dcd0, 8)` | Direct function call |
| 12 | `0x6140f4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6140fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 14 | `0x614108` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321da0, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 15 | `0x614108` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x614110` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x614110` | **CBRANCH** | `` | `(ram, 0x614118, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x614114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x614118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x614118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x61411c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| 22 | `0x614120` | **CBRANCH** | `` | `(ram, 0x61413c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x614124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x614124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x61412c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x614134` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x614134` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x22, 1)` | Direct copy/assignment of a value |
| 28 | `0x614134` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2a, 1)` | Direct copy/assignment of a value |
| 29 | `0x614134` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x614138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 31 | `0x614138` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x61413c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x61413c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x61413c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x614140` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x614140` | **CBRANCH** | `` | `(ram, 0x614168, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x61414c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 38 | `0x614154` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 39 | `0x614158` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000063, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x614158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x614158` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x61415c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 43 | `0x614160` | **CBRANCH** | `` | `(ram, 0x614168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x614164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 45 | `0x614164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x614174` | **CALL** | `` | `(ram, 0x61417c, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x614174` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar3 | (unique, 0x3b200, 1) | ? | — | 105 | 419 | 314 |
| IVar3 | (unique, 0x4a100, 1) | ? | — | 69 | 416 | 347 |
| IVar3 | (register, 0x4040, 1) | ? | — | 115 | 416 | 301 |
| IVar3 | (register, 0x4040, 1) | ? | — | 417 | 419 | 2 |
| IVar3 | (register, 0x4048, 1) | ? | — | 418 | 419 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 21 | 22 | 1 |
| BVar1 | (register, 0x4000, 1) | ? | — | 59 | 62 | 3 |
| this | (register, 0x4000, 8) | ? | — | 150 | 473 | 323 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar3 | (unique, 0x3b200, 1) | 0x614134 | STORE@0x614138, MULTIEQUAL@0x61413c |
| IVar3 | (register, 0x4040, 1) | 0x61413c | INT_SEXT@0x61414c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6140b8 | — |
| block_1 | BlockNode | B1 | 0x6140d0 | — |
| block_2 | BlockNode | B2 | 0x6140d4 | — |
| block_3 | BlockNode | B3 | 0x614114 | — |
| block_4 | BlockNode | B4 | 0x614118 | — |
| block_5 | BlockNode | B5 | 0x614124 | — |
| block_6 | BlockNode | B6 | 0x614134 | — |
| block_7 | BlockNode | B7 | 0x614134 | — |
| block_8 | BlockNode | B8 | 0x61413c | — |
| block_9 | BlockNode | B9 | 0x614144 | — |
| block_10 | BlockNode | B10 | 0x614164 | — |
| block_11 | BlockNode | B11 | 0x614168 | — |
| stmt_0 | StmtNode | call | 0x6140c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31c3e0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6140cc | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6140cc | 2 |
| expr_5 | ExprNode | None (ram, 0x6140d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x6140d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3265d0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6140d4 | 4 |
| expr_9 | ExprNode | None (ram, 0x32d670, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6140dc | 5 |
| expr_11 | ExprNode | (register, 0x5000, 16) (const, 0x437f0000, 4) | — | — |
| stmt_12 | StmtNode | call | 0x6140e0 | 6 |
| expr_13 | ExprNode | None (ram, 0x32b930, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6140e0 | 7 |
| expr_15 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100000a3, 16) | — | — |
| stmt_16 | StmtNode | assignment | 0x6140e0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a3, 16) (register, 0x5000, 16) | — | — |
| stmt_18 | StmtNode | call | 0x6140e4 | 9 |
| expr_19 | ExprNode | None (ram, 0x324930, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6140e8 | 10 |
| expr_21 | ExprNode | None (ram, 0x329900, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6140ec | 11 |
| expr_23 | ExprNode | None (ram, 0x32dcd0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6140f4 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1b24, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6140fc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | call | 0x614108 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x321da0, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x614108 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x614110 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x614110 | 17 |
| expr_35 | ExprNode | None (ram, 0x614118, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | store | 0x614114 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | load | 0x614118 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x614118 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x61411c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2b, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x614120 | 22 |
| expr_45 | ExprNode | None (ram, 0x61413c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x614124 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x614124 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x61412c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x614134 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x614134 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 1) (const, 0x22, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x614134 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 1) (const, 0x2a, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x614134 | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 1) (register, 0x4040, 1), (register, 0x4048, 1) | — | — |
| stmt_60 | StmtNode | store | 0x614138 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x614138 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_64 | StmtNode | load | 0x61413c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x61413c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (unique, 0x3b200, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x61413c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x614140 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x614140 | 36 |
| expr_73 | ExprNode | None (ram, 0x614168, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x61414c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x614154 | 38 |
| expr_77 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x614158 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000063, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_80 | StmtNode | load | 0x614158 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x614158 | 41 |
| expr_83 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0x986b62, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x61415c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x614160 | 43 |
| expr_87 | ExprNode | None (ram, 0x614168, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | store | 0x614164 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x614164 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | call | 0x614174 | 46 |
| expr_93 | ExprNode | None (ram, 0x61417c, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | return | 0x614174 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6140c8 | (register, 0x4000, 4) = (ram, 0x31c3e0, 8)() | (register, 0x4000, 4) | (ram, 0x31c3e0, 8) | inferred |
| 1 | 0x6140cc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x6140cc | if ((unique, 0x31500, 1)) goto (ram, 0x6140d4, 1) |  | (ram, 0x6140d4, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x6140d0 | (ram, 0x3265d0, 8)() |  | (ram, 0x3265d0, 8) | inferred |
| 4 | 0x6140d4 | (ram, 0x32d670, 8)() |  | (ram, 0x32d670, 8) | inferred |
| 5 | 0x6140dc | (register, 0x5000, 16) = int_zext((const, 0x437f0000, 4)) | (register, 0x5000, 16) | (const, 0x437f0000, 4) | inferred |
| 6 | 0x6140e0 | (ram, 0x32b930, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32b930, 8), (VARIABLE, 0x0, 4) | inferred |
| 7 | 0x6140e0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100000a3, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100000a3, 16) | inferred |
| 8 | 0x6140e0 | (unique, 0x100000a3, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000a3, 16) | (register, 0x5000, 16) | inferred |
| 9 | 0x6140e4 | (ram, 0x324930, 8)() |  | (ram, 0x324930, 8) | inferred |
| 10 | 0x6140e8 | (ram, 0x329900, 8)() |  | (ram, 0x329900, 8) | inferred |
| 11 | 0x6140ec | (ram, 0x32dcd0, 8)() |  | (ram, 0x32dcd0, 8) | inferred |
| 12 | 0x6140f4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b24, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b24, 8) | inferred |
| 13 | 0x6140fc | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 14 | 0x614108 | (register, 0x4000, 1) = (ram, 0x321da0, 8)((unique, 0x1000006b, 8)) | (register, 0x4000, 1) | (ram, 0x321da0, 8), (unique, 0x1000006b, 8) | inferred |
| 15 | 0x614108 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 16 | 0x614110 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 17 | 0x614110 | if ((unique, 0x31500, 1)) goto (ram, 0x614118, 1) |  | (ram, 0x614118, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x614114 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 19 | 0x614118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x614118 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 21 | 0x61411c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2b, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2b, 1) | inferred |
| 22 | 0x614120 | if ((register, 0x108, 1)) goto (ram, 0x61413c, 1) |  | (ram, 0x61413c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x614124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x614124 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 25 | 0x61412c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x614134 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x614134 | (register, 0x4040, 1) = copy((const, 0x22, 1)) | (register, 0x4040, 1) | (const, 0x22, 1) | inferred |
| 28 | 0x614134 | (register, 0x4048, 1) = copy((const, 0x2a, 1)) | (register, 0x4048, 1) | (const, 0x2a, 1) | inferred |
| 29 | 0x614134 | (unique, 0x3b200, 1) = phi((register, 0x4040, 1), (register, 0x4048, 1)) | (unique, 0x3b200, 1) | (register, 0x4040, 1), (register, 0x4048, 1) | inferred |
| 30 | 0x614138 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 31 | 0x614138 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 32 | 0x61413c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x61413c | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x3b200, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x3b200, 1) | inferred |
| 34 | 0x61413c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 35 | 0x614140 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x614140 | if ((unique, 0x31300, 1)) goto (ram, 0x614168, 1) |  | (ram, 0x614168, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x61414c | (register, 0x4040, 8) = int_sext((register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4040, 1) | inferred |
| 38 | 0x614154 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 39 | 0x614158 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000063, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000063, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 40 | 0x614158 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x614158 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0x986b62, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0x986b62, 8) | inferred |
| 42 | 0x61415c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 43 | 0x614160 | if ((register, 0x108, 1)) goto (ram, 0x614168, 1) |  | (ram, 0x614168, 1), (register, 0x108, 1) | inferred |
| 44 | 0x614164 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 45 | 0x614164 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 46 | 0x614174 | (ram, 0x61417c, 8)((register, 0x4000, 8)) |  | (ram, 0x61417c, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x614174 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6140b8\n0x6140cc"]
    BB1["Block 1\n0x6140d0\n0x6140d0"]
    BB2["Block 2\n0x6140d4\n0x614110"]
    BB3["Block 3\n0x614114\n0x614114"]
    BB4["Block 4\n0x614118\n0x614120"]
    BB5["Block 5\n0x614124\n0x614134"]
    BB6["Block 6\n0x614134\n0x614134"]
    BB7["Block 7\n0x614134\n0x614138"]
    BB8["Block 8\n0x61413c\n0x614140"]
    BB9["Block 9\n0x614144\n0x614160"]
    BB10["Block 10\n0x614164\n0x614164"]
    BB11["Block 11\n0x614168\n0x614174"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6140b8 | 0x6140cc | 0 | 2 |
| 1 | 0x6140d0 | 0x6140d0 | 1 | 1 |
| 2 | 0x6140d4 | 0x614110 | 2 | 2 |
| 3 | 0x614114 | 0x614114 | 1 | 1 |
| 4 | 0x614118 | 0x614120 | 2 | 2 |
| 5 | 0x614124 | 0x614134 | 1 | 2 |
| 6 | 0x614134 | 0x614134 | 1 | 1 |
| 7 | 0x614134 | 0x614138 | 2 | 1 |
| 8 | 0x61413c | 0x614140 | 2 | 2 |
| 9 | 0x614144 | 0x614160 | 1 | 2 |
| 10 | 0x614164 | 0x614164 | 1 | 1 |
| 11 | 0x614168 | 0x614174 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6140b8\n0x6140cf"]
    BB1["Block 1\n0x6140d0\n0x6140d3"]
    BB2["Block 2\n0x6140d4\n0x614113"]
    BB3["Block 3\n0x614114\n0x614117"]
    BB4["Block 4\n0x614118\n0x614123"]
    BB5["Block 5\n0x614124\n0x61413b"]
    BB6["Block 6\n0x61413c\n0x614143"]
    BB7["Block 7\n0x614144\n0x614163"]
    BB8["Block 8\n0x614164\n0x614167"]
    BB9["Block 9\n0x614168\n0x614177"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6140b8 | 0x6140cf | 6 |
| 1 | 0x6140d0 | 0x6140d3 | 1 |
| 2 | 0x6140d4 | 0x614113 | 16 |
| 3 | 0x614114 | 0x614117 | 1 |
| 4 | 0x614118 | 0x614123 | 3 |
| 5 | 0x614124 | 0x61413b | 6 |
| 6 | 0x61413c | 0x614143 | 2 |
| 7 | 0x614144 | 0x614163 | 8 |
| 8 | 0x614164 | 0x614167 | 1 |
| 9 | 0x614168 | 0x614177 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c3e0, 8) |
| call_arg | callee: (ram, 0x3265d0, 8) |
| call_arg | callee: (ram, 0x32d670, 8) |
| call_arg | callee: (ram, 0x32b930, 8) |
| call_arg | callee: (ram, 0x324930, 8) |
| call_arg | callee: (ram, 0x329900, 8) |
| call_arg | callee: (ram, 0x32dcd0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x321da0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x61417c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawFrontEnd["DrawFrontEnd"]
    emu_IsAltRenderTarget_callee["emu_IsAltRenderTarget"]
    DrawFrontEnd -->|"call"| emu_IsAltRenderTarget_callee
    emu_FlushAltRenderTarget_callee["emu_FlushAltRenderTarget"]
    DrawFrontEnd -->|"call"| emu_FlushAltRenderTarget_callee
    SCCloudSaveStateUpdate_callee["SCCloudSaveStateUpdate"]
    DrawFrontEnd -->|"call"| SCCloudSaveStateUpdate_callee
    SetAlphaFade_callee["SetAlphaFade"]
    DrawFrontEnd -->|"call"| SetAlphaFade_callee
    InitPerFrame_callee["InitPerFrame"]
    DrawFrontEnd -->|"call"| InitPerFrame_callee
    InitPerFrame_callee["InitPerFrame"]
    DrawFrontEnd -->|"call"| InitPerFrame_callee
    DefinedState2d_callee["DefinedState2d"]
    DrawFrontEnd -->|"call"| DefinedState2d_callee
    IsRadioRetuneInProgress_callee["IsRadioRetuneInProgress"]
    DrawFrontEnd -->|"call"| IsRadioRetuneInProgress_callee
    DrawBackground_callee["DrawBackground"]
    DrawFrontEnd -->|"call"| DrawBackground_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_IsAltRenderTarget` | `—` | `0x31c3e0` | `0x6140c8` | No | Yes | emu_IsAltRenderTarget |
| `emu_FlushAltRenderTarget` | `—` | `0x3265d0` | `0x6140d0` | No | Yes | emu_FlushAltRenderTarget |
| `SCCloudSaveStateUpdate` | `—` | `0x32d670` | `0x6140d4` | No | Yes | SCCloudSaveStateUpdate |
| `SetAlphaFade` | `CFont` | `0x32b930` | `0x6140e0` | No | Yes | SetAlphaFade |
| `InitPerFrame` | `CSprite2d` | `0x324930` | `0x6140e4` | No | Yes | InitPerFrame |
| `InitPerFrame` | `CFont` | `0x329900` | `0x6140e8` | No | Yes | InitPerFrame |
| `DefinedState2d` | `—` | `0x32dcd0` | `0x6140ec` | No | Yes | DefinedState2d |
| `IsRadioRetuneInProgress` | `CAudioEngine` | `0x321da0` | `0x614108` | No | Yes | IsRadioRetuneInProgress |
| `DrawBackground` | `CMenuManager` | `0x61417c` | `0x614174` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879f38` | — | — | INDIRECTION | No | Yes |
| `0x8d6200` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMenuManager::DrawFrontEnd | CMenuManager | WRITE | Yes | Yes |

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

