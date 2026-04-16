# Function: `DrawText`

> **Qualified Name:** `MenuScreen::DrawText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45417c` |
| **Signature** | `CVector2D DrawText(MenuScreen * this, char * tag, TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D bounds, bool wrap)` |
| **Return Type** | `/DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4 ` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x45417c` .. `0x45422b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1296
DWARF DIE: 2cb2a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector2D DrawText(MenuScreen * this, char * tag, TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D bounds, bool wrap)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45417c
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: CVector2D DrawText(MenuScreen * this, char * tag, TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D bounds, bool wrap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: DrawTextDirect @ 0x4552f8 | MenuScreen
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: bool | bool
 * TYPE: GxtChar * | GxtChar
 * TYPE: undefined4 | undefined4
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: TextAlign | TextAlign
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 */

/* MobileMenu.cpp:1296
   DWARF DIE: 2cb2a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector2D DrawText(MenuScreen * this, char * tag, TextAlign alignment,
   int style, CRGBA color, bool shadow, CVector2D position, CVector2D bounds, bool wrap) */

CVector2D __thiscall
MenuScreen::DrawText
          (MenuScreen *this,char *tag,TextAlign alignment,int style,CRGBA color,bool shadow,
          CVector2D position,CVector2D bounds,bool wrap)

{
  GxtChar *text;
  CVector2D position_00;
  uint local_64;
  CVector2D CVar1;
  
  text = CText::Get(&TheText,tag);
  local_64 = *(undefined4 *)(ulong)(uint)color.super_RwRGBA.super_RwRGBA_Base.field_0;
  CVar1.x = bounds.x;
  CVar1.y = (float)((ulong)bounds >> 0x20);
  position_00.x = position.x;
  position_00.y = (float)((ulong)position >> 0x20);
  CVar1 = DrawTextDirect(this,text,alignment,style,(RwRGBA)SUB84(&local_64,0),shadow,position_00,
                         CVar1,wrap,(int *)0x0);
  return CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45417c` | **INT_ZEXT** | `(unique, 0x10000076, 8)` | `(unique, 0x10000072, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x45417c` | **INT_RIGHT** | `(unique, 0x10000022, 8)` | `(unique, 0x1000006a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x45417c` | **INT_RIGHT** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000062, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x45417c` | **CAST** | `(unique, 0x10000062, 8)` | `(VARIABLE, 0x10, 8)` | Type cast without changing bit representation |
| 4 | `0x45417c` | **CAST** | `(unique, 0x1000006a, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| 5 | `0x45417c` | **CAST** | `(unique, 0x10000072, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 6 | `0x45417c` | **CAST** | `(register, 0x4020, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 7 | `0x4541cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000052, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x4541cc` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4541d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 10 | `0x4541e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x454208` | **CALL** | `(VARIABLE, 0x10, 8)` | `(ram, 0x4552f8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 12 | `0x454208` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 13 | `0x454208` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 14 | `0x454208` | **SUBPIECE** | `(unique, 0x1000007e, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x454208` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x454208` | **SUBPIECE** | `(register, 0x5020, 4)` | `(unique, 0x1000001a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x454208` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x454208` | **SUBPIECE** | `(register, 0x5060, 4)` | `(unique, 0x10000022, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x454208` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x48f00, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x454208` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| 21 | `0x454228` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x10, 8)` | Return from current function |
| 22 | `0x454228` | **COPY** | `(VARIABLE, 0x10, 8)` | `(VARIABLE, 0x10, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bounds | (VARIABLE, 0x0, 8) | ? | — | 273 | 374 | 101 |
| position | (VARIABLE, 0x10, 8) | ? | — | 238 | 373 | 135 |
| wrap | (register, 0x4030, 1) | ? | — | 97 | 97 | 0 |
| text | (register, 0x4000, 8) | ? | — | 62 | 97 | 35 |
| position_00 | (VARIABLE, 0x10, 8) | ? | — | 97 | 172 | 75 |
| CVar1 | (VARIABLE, 0x0, 8) | ? | — | 97 | 162 | 65 |
| CVar1 | (VARIABLE, 0x10, 8) | ? | — | 97 | 169 | 72 |
| local_64 | (unique, 0x48f00, 4) | ? | — | 64 | 346 | 282 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 346 | 346 | 0 |
| this | (register, 0x4000, 8) | ? | — | 97 | 97 | 0 |
| tag | (register, 0x4008, 8) | ? | — | 62 | 62 | 0 |
| style | (register, 0x4018, 4) | ? | — | 97 | 97 | 0 |
| alignment | (register, 0x4010, 4) | ? | — | 97 | 97 | 0 |
| shadow | (register, 0x4028, 1) | ? | — | 97 | 97 | 0 |
| color | (register, 0x4020, 4) | ? | — | 375 | 375 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bounds | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| position | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| wrap | bool | 1 |
| this | MenuScreen * | 1 |
| tag | char * | 1 |
| style | int | 1 |
| alignment | TextAlign | 1 |
| shadow | bool | 1 |
| color | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| position | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x10, 8) |
| position_00 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x10, 8) |
| CVar1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x10, 8) |

### SSA Def-Use Graph

Nodes: 15 | Edges: 22

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45417c | — |
| stmt_0 | StmtNode | assignment | 0x45417c | 0 |
| expr_1 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000072, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x45417c | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000006a, 8), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45417c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000062, 8), (const, 0x20, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x45417c | 3 |
| expr_7 | ExprNode | (unique, 0x10000062, 8) (VARIABLE, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45417c | 4 |
| expr_9 | ExprNode | (unique, 0x1000006a, 8) (VARIABLE, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45417c | 5 |
| expr_11 | ExprNode | (unique, 0x10000072, 4) (register, 0x4020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45417c | 6 |
| expr_13 | ExprNode | (register, 0x4020, 8) (unique, 0x10000076, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4541cc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000052, 8), (register,... | — | — |
| stmt_16 | StmtNode | assignment | 0x4541cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4541d0 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4541e0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_22 | StmtNode | call | 0x454208 | 11 |
| expr_23 | ExprNode | (VARIABLE, 0x10, 8) (ram, 0x4552f8, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_24 | StmtNode | assignment | 0x454208 | 12 |
| expr_25 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x454208 | 13 |
| expr_27 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x454208 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x454208 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x454208 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (unique, 0x1000001a, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x454208 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x454208 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (unique, 0x10000022, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x454208 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x48f00, 4), (const, 0x61, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x454208 | 20 |
| expr_41 | ExprNode | (register, 0x4020, 4) (unique, 0x1000007e, 4) | — | — |
| stmt_42 | StmtNode | return | 0x454228 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x454228 | 22 |
| expr_45 | ExprNode | (VARIABLE, 0x10, 8) (VARIABLE, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45417c | (unique, 0x10000076, 8) = int_zext((unique, 0x10000072, 4)) | (unique, 0x10000076, 8) | (unique, 0x10000072, 4) | inferred |
| 1 | 0x45417c | (unique, 0x10000022, 8) = int_right((unique, 0x1000006a, 8), (const, 0x20, 4)) | (unique, 0x10000022, 8) | (unique, 0x1000006a, 8), (const, 0x20, 4) | inferred |
| 2 | 0x45417c | (unique, 0x1000001a, 8) = int_right((unique, 0x10000062, 8), (const, 0x20, 4)) | (unique, 0x1000001a, 8) | (unique, 0x10000062, 8), (const, 0x20, 4) | inferred |
| 3 | 0x45417c | (unique, 0x10000062, 8) = cast((VARIABLE, 0x10, 8)) | (unique, 0x10000062, 8) | (VARIABLE, 0x10, 8) | inferred |
| 4 | 0x45417c | (unique, 0x1000006a, 8) = cast((VARIABLE, 0x0, 8)) | (unique, 0x1000006a, 8) | (VARIABLE, 0x0, 8) | inferred |
| 5 | 0x45417c | (unique, 0x10000072, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000072, 4) | (register, 0x4020, 4) | inferred |
| 6 | 0x45417c | (register, 0x4020, 8) = cast((unique, 0x10000076, 8)) | (register, 0x4020, 8) | (unique, 0x10000076, 8) | inferred |
| 7 | 0x4541cc | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000052, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000052, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x4541cc | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 9 | 0x4541d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 10 | 0x4541e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 11 | 0x454208 | (VARIABLE, 0x10, 8) = (ram, 0x4552f8, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (register, 0x4030, 1), (const, 0x0, 8)) | (VARIABLE, 0x10, 8) | (ram, 0x4552f8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 12 | 0x454208 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 13 | 0x454208 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x454208 | (unique, 0x1000007e, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000007e, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 15 | 0x454208 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 16 | 0x454208 | (register, 0x5020, 4) = subpiece((unique, 0x1000001a, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x1000001a, 8), (const, 0x0, 4) | inferred |
| 17 | 0x454208 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 18 | 0x454208 | (register, 0x5060, 4) = subpiece((unique, 0x10000022, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (unique, 0x10000022, 8), (const, 0x0, 4) | inferred |
| 19 | 0x454208 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x48f00, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x48f00, 4), (const, 0x61, 4) | inferred |
| 20 | 0x454208 | (register, 0x4020, 4) = cast((unique, 0x1000007e, 4)) | (register, 0x4020, 4) | (unique, 0x1000007e, 4) | inferred |
| 21 | 0x454228 | return (VARIABLE, 0x10, 8) |  | (const, 0x0, 8), (VARIABLE, 0x10, 8) | inferred |
| 22 | 0x454228 | (VARIABLE, 0x10, 8) = copy((VARIABLE, 0x10, 8)) | (VARIABLE, 0x10, 8) | (VARIABLE, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45417c\n0x454228"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45417c | 0x454228 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45417c\n0x45422b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45417c | 0x45422b | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bounds | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | position | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | wrap | bool |
| parameter | this | MenuScreen * |
| parameter | tag | char * |
| parameter | style | int |
| parameter | alignment | TextAlign |
| parameter | shadow | bool |
| parameter | color | /DWARF/color.h/CRGBA pack() Structure... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x4552f8, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x10, 8) |

## Call Graph

```mermaid
flowchart LR
    DrawText["DrawText"]
    Get_callee["Get"]
    DrawText -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    DrawText -->|"call"| DrawTextDirect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x4541cc` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` | `0x454208` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e808` | — | — | INDIRECTION | No | Yes |
| `0x8a72a0` | — | — | DATA | No | Yes |

## Class Context: `MenuScreen`

```mermaid
classDiagram
    class MenuScreen {
        _func_int * * _vptr$MenuScreen
        RwTexture * arrowTex
        float opacity
        bool hasBack
        DrawSprite()
        DrawSprite()
        DrawSprite()
        PushScreen()
        DrawQuad()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925a30`
