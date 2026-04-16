# Function: `DrawQuitGameScreen`

> **Qualified Name:** `CMenuManager::DrawQuitGameScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619988` |
| **Signature** | `void DrawQuitGameScreen(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x619988` .. `0x6199f7` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:652
DWARF DIE: af77d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawQuitGameScreen(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x619988
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void DrawQuitGameScreen(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: Menu_SaveSettings @ 0x32f370 | (global)
 * CALLEE: RsEventHandler @ 0x3206a0 | (global)
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend_PC.cpp:652
   DWARF DIE: af77d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawQuitGameScreen(CMenuManager * this) */

void __thiscall CMenuManager::DrawQuitGameScreen(CMenuManager *this)

{
  CRGBA aCStack_28 [2];
  CRect local_20;
  
  this->DisplayTheMouse = '\0';
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_20.left = 0.0;
  local_20.right = (float)RsGlobal.screenWidth;
  local_20.top = (float)RsGlobal.screenHeight;
  local_20.bottom = 0.0;
  CRGBA::CRGBA(aCStack_28,'\0','\0','\0',0xff);
  CSprite2d::DrawRect(&local_20,aCStack_28);
  Menu_SaveSettings();
  RsEventHandler(rsQUITAPP,(void *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x619994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x619994` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x619994` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x619994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6199a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6199b8` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6199bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 7 | `0x6199c0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 8 | `0x6199c4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x6199cc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 10 | `0x6199cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6199cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x5020, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6199cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x5000, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6199cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6199cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6199cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6199d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6199d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6199d8` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x6199d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6199d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6199d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6199d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6199d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6199d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6199dc` | **CALL** | `` | `(ram, 0x32f370, 8)` | Direct function call |
| 26 | `0x6199dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6199dc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6199dc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6199dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6199dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6199dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6199e8` | **CALL** | `` | `(ram, 0x3206a0, 8), (const, 0x1e, 4), (const, 0x0, 8)` | Direct function call |
| 33 | `0x6199e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6199e8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6199e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6199e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6199e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6199e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6199f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x6199f4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 41 | `0x6199f4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (register, 0x5000, 4) | ? | — | 52 | 226 | 174 |
| local_20 | (stack, 0xffffffffffffffe8, 4) | ? | — | 226 | 227 | 1 |
| local_20 | (stack, 0xffffffffffffffe8, 4) | ? | — | 227 | 228 | 1 |
| local_20 | (stack, 0xffffffffffffffe8, 4) | ? | — | 228 | 229 | 1 |
| local_20 | (stack, 0xffffffffffffffe8, 4) | ? | — | 229 | 229 | 0 |
| this | (register, 0x4000, 8) | ? | — | 254 | 254 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x619988 | — |
| stmt_0 | StmtNode | store | 0x619994 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x619994 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x619994 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x619994 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6199a0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6199b8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffe0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6199bc | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6199c0 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6199c4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x6199cc | 9 |
| expr_19 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_20 | StmtNode | assignment | 0x6199cc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6199cc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe4, 4) (register, 0x5020, 4), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6199cc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe8, 4) (register, 0x5000, 4), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6199cc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6199cc | 14 |
| expr_29 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6199cc | 15 |
| expr_31 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6199d0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6199d4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6199d8 | 18 |
| expr_37 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6199d8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x56, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6199d8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x56, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6199d8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x56, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6199d8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x56, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6199d8 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x56, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6199d8 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x56, 4) | — | — |
| stmt_50 | StmtNode | call | 0x6199dc | 25 |
| expr_51 | ExprNode | None (ram, 0x32f370, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6199dc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x58, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6199dc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6199dc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6199dc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6199dc | 30 |
| expr_61 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6199dc | 31 |
| expr_63 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | call | 0x6199e8 | 32 |
| expr_65 | ExprNode | None (ram, 0x3206a0, 8), (const, 0x1e, 4), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6199e8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6199e8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x5e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6199e8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x5e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6199e8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x5e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6199e8 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6199e8 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5e, 4) | — | — |
| stmt_78 | StmtNode | return | 0x6199f4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6199f4 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6199f4 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x619994 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x619994 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11, 4) | inferred |
| 2 | 0x619994 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11, 4) | inferred |
| 3 | 0x619994 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 4 | 0x6199a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 5 | 0x6199b8 | (stack, 0xffffffffffffffe0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6199bc | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 7 | 0x6199c0 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 8 | 0x6199c4 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x6199cc | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 10 | 0x6199cc | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x46, 4) | inferred |
| 11 | 0x6199cc | (stack, 0xffffffffffffffe4, 4) = indirect((register, 0x5020, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffe4, 4) | (register, 0x5020, 4), (const, 0x46, 4) | inferred |
| 12 | 0x6199cc | (stack, 0xffffffffffffffe8, 4) = indirect((register, 0x5000, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffe8, 4) | (register, 0x5000, 4), (const, 0x46, 4) | inferred |
| 13 | 0x6199cc | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x46, 4) | inferred |
| 14 | 0x6199cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46, 4) | inferred |
| 15 | 0x6199cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x46, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x46, 4) | inferred |
| 16 | 0x6199d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 17 | 0x6199d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 18 | 0x6199d8 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x6199d8 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x56, 4) | inferred |
| 20 | 0x6199d8 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x56, 4) | inferred |
| 21 | 0x6199d8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x56, 4) | inferred |
| 22 | 0x6199d8 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x56, 4) | inferred |
| 23 | 0x6199d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x56, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x56, 4) | inferred |
| 24 | 0x6199d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x56, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x56, 4) | inferred |
| 25 | 0x6199dc | (ram, 0x32f370, 8)() |  | (ram, 0x32f370, 8) | inferred |
| 26 | 0x6199dc | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x58, 4) | inferred |
| 27 | 0x6199dc | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x58, 4) | inferred |
| 28 | 0x6199dc | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x58, 4) | inferred |
| 29 | 0x6199dc | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x58, 4) | inferred |
| 30 | 0x6199dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x58, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x58, 4) | inferred |
| 31 | 0x6199dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x58, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x58, 4) | inferred |
| 32 | 0x6199e8 | (ram, 0x3206a0, 8)((const, 0x1e, 4), (const, 0x0, 8)) |  | (ram, 0x3206a0, 8), (const, 0x1e, 4), (const, 0x0, 8) | inferred |
| 33 | 0x6199e8 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x5e, 4) | inferred |
| 34 | 0x6199e8 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x5e, 4) | inferred |
| 35 | 0x6199e8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x5e, 4) | inferred |
| 36 | 0x6199e8 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x5e, 4) | inferred |
| 37 | 0x6199e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5e, 4) | inferred |
| 38 | 0x6199e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5e, 4) | inferred |
| 39 | 0x6199f4 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x6199f4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 41 | 0x6199f4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x619988\n0x6199f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619988 | 0x6199f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x619988\n0x6199f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x619988 | 0x6199f7 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x32f370, 8) |
| call_arg | callee: (ram, 0x3206a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawQuitGameScreen["DrawQuitGameScreen"]
    DrawQuitGameScreen_caller["DrawQuitGameScreen"]
    DrawQuitGameScreen_caller --> DrawQuitGameScreen
    CRGBA_callee["CRGBA"]
    DrawQuitGameScreen -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawQuitGameScreen -->|"call"| DrawRect_callee
    Menu_SaveSettings_callee["Menu_SaveSettings"]
    DrawQuitGameScreen -->|"call"| Menu_SaveSettings_callee
    RsEventHandler_callee["RsEventHandler"]
    DrawQuitGameScreen -->|"call"| RsEventHandler_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawQuitGameScreen` | `CMenuManager` | `0x31e1c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6199cc` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x6199d8` | No | Yes | DrawRect |
| `Menu_SaveSettings` | `—` | `0x32f370` | `0x6199dc` | No | Yes | Menu_SaveSettings |
| `RsEventHandler` | `—` | `0x3206a0` | `0x6199e8` | No | Yes | RsEventHandler |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940190` | — | — | DATA | No | Yes |
| `0x31e1cc` | CMenuManager::DrawQuitGameScreen | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a060` | — | — | INDIRECTION | No | Yes |
| `0x8d6770` | — | — | DATA | No | Yes |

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

