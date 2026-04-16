# Function: `DoesTextWrap`

> **Qualified Name:** `MenuScreen::DoesTextWrap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45525c` |
| **Signature** | `bool DoesTextWrap(MenuScreen * this, GxtChar * text, int style, CVector2D bounds)` |
| **Return Type** | `bool` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x45525c` .. `0x4552f7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1214
DWARF DIE: 2cc3ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool DoesTextWrap(MenuScreen * this, GxtChar * text, int style, CVector2D bounds)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45525c
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: bool DoesTextWrap(MenuScreen * this, GxtChar * text, int style, CVector2D bounds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: GxtChar * | GxtChar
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
 */

/* MobileMenu.cpp:1214
   DWARF DIE: 2cc3ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool DoesTextWrap(MenuScreen * this, GxtChar * text, int style,
   CVector2D bounds) */

bool __thiscall MenuScreen::DoesTextWrap(MenuScreen *this,GxtChar *text,int style,CVector2D bounds)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float ySize@[???]
                       Unresolved local var: float width@[???] */
  CFont::SetFontStyle((uint8)style);
  fVar2 = (float)RsGlobal.screenWidth;
  CFont::SetScale((float)(float16)ZEXT416((uint)((bounds.y * 0.05 * (float)RsGlobal.screenHeight) /
                                                480.0)));
  CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
  fVar1 = CFont::GetStringWidth(text,'\x01','\0');
  return (bounds.x * fVar2) / 640.0 < fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45525c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x45525c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x45527c` | **CALL** | `` | `(ram, 0x3200a0, 8), (register, 0x4000, 1)` | Direct function call |
| 3 | `0x45527c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x45527c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x45527c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x45529c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 7 | `0x4552a4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 8 | `0x4552a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 9 | `0x4552b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 10 | `0x4552b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 11 | `0x4552b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 12 | `0x4552b8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000051, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4552b8` | **CAST** | `(unique, 0x10000051, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 14 | `0x4552bc` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 15 | `0x4552c0` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 16 | `0x4552c0` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000055, 16)` | P-code operation |
| 17 | `0x4552c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4552c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4552c0` | **CAST** | `(unique, 0x10000055, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 20 | `0x4552c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 21 | `0x4552c8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000065, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x4552c8` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 23 | `0x4552cc` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 24 | `0x4552cc` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000069, 16)` | P-code operation |
| 25 | `0x4552cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4552cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4552cc` | **CAST** | `(unique, 0x10000069, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 28 | `0x4552dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4008, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 29 | `0x4552dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4552dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4552ec` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 32 | `0x4552f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x4552f4` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 34 | `0x4552f4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 35 | `0x4552f4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar1 | (register, 0x5000, 4) | ? | — | 124 | 151 | 27 |
| style | (register, 0x4010, 4) | ? | — | 226 | 226 | 0 |
| text | (register, 0x4008, 8) | ? | — | 124 | 124 | 0 |
| fVar2 | (register, 0x5020, 4) | ? | — | 84 | 89 | 5 |
| bounds | (VARIABLE, 0x0, 8) | ? | — | 175 | 176 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuScreen * | 1 |
| style | int | 1 |
| text | GxtChar * | 1 |
| bounds | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 8

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45525c | — |
| stmt_0 | StmtNode | assignment | 0x45525c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x45525c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x45527c | 2 |
| expr_5 | ExprNode | None (ram, 0x3200a0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x45527c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x45527c | 4 |
| expr_9 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x20, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x45527c | 5 |
| expr_11 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45529c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4552a4 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4552a8 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4552b0 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4552b4 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4552b8 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4552b8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 16) (unique, 0x10000051, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4552b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000051, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4552bc | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_30 | StmtNode | call | 0x4552c0 | 15 |
| expr_31 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4552c0 | 16 |
| expr_33 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x10000055, 16) | — | — |
| stmt_34 | StmtNode | assignment | 0x4552c0 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x69, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4552c0 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x69, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4552c0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000055, 16) (register, 0x5000, 16) | — | — |
| stmt_40 | StmtNode | assignment | 0x4552c8 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4552c8 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 16) (unique, 0x10000065, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4552c8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000065, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4552cc | 23 |
| expr_47 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4552cc | 24 |
| expr_49 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x10000069, 16) | — | — |
| stmt_50 | StmtNode | assignment | 0x4552cc | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x76, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4552cc | 26 |
| expr_53 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x76, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4552cc | 27 |
| expr_55 | ExprNode | (unique, 0x10000069, 16) (register, 0x5000, 16) | — | — |
| stmt_56 | StmtNode | call | 0x4552dc | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_58 | StmtNode | assignment | 0x4552dc | 29 |
| expr_59 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4552dc | 30 |
| expr_61 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4552ec | 31 |
| expr_63 | ExprNode | (unique, 0x5a00, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | return | 0x4552f4 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4552f4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (unique, 0x5a00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4552f4 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4552f4 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45525c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 1 | 0x45525c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 2 | 0x45527c | (ram, 0x3200a0, 8)((register, 0x4000, 1)) |  | (ram, 0x3200a0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x45527c | (register, 0x4000, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 4 | 0x45527c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x20, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x20, 4) | inferred |
| 5 | 0x45527c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x20, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x20, 4) | inferred |
| 6 | 0x45529c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3d4ccccd, 4) | inferred |
| 7 | 0x4552a4 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 8 | 0x4552a8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x4552b0 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 10 | 0x4552b4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x4552b8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 12 | 0x4552b8 | (register, 0x5000, 16) = int_zext((unique, 0x10000051, 4)) | (register, 0x5000, 16) | (unique, 0x10000051, 4) | inferred |
| 13 | 0x4552b8 | (unique, 0x10000051, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000051, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x4552bc | (register, 0x5100, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 15 | 0x4552c0 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 16 | 0x4552c0 | (VARIABLE, 0x10, 4) = float2float((unique, 0x10000055, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10000055, 16) | inferred |
| 17 | 0x4552c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x69, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x69, 4) | inferred |
| 18 | 0x4552c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x69, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x69, 4) | inferred |
| 19 | 0x4552c0 | (unique, 0x10000055, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000055, 16) | (register, 0x5000, 16) | inferred |
| 20 | 0x4552c8 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 21 | 0x4552c8 | (register, 0x5000, 16) = int_zext((unique, 0x10000065, 4)) | (register, 0x5000, 16) | (unique, 0x10000065, 4) | inferred |
| 22 | 0x4552c8 | (unique, 0x10000065, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000065, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x4552cc | (ram, 0x32a390, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x10, 4) | inferred |
| 24 | 0x4552cc | (VARIABLE, 0x10, 4) = float2float((unique, 0x10000069, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10000069, 16) | inferred |
| 25 | 0x4552cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x76, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x76, 4) | inferred |
| 26 | 0x4552cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x76, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x76, 4) | inferred |
| 27 | 0x4552cc | (unique, 0x10000069, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000069, 16) | (register, 0x5000, 16) | inferred |
| 28 | 0x4552dc | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4008, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4008, 8), (const, 0x1, 1), (const,... | inferred |
| 29 | 0x4552dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7c, 4) | inferred |
| 30 | 0x4552dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7c, 4) | inferred |
| 31 | 0x4552ec | (unique, 0x5a00, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x4552f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x4552f4 | (register, 0x4000, 1) = copy((unique, 0x5a00, 1)) | (register, 0x4000, 1) | (unique, 0x5a00, 1) | inferred |
| 34 | 0x4552f4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 35 | 0x4552f4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45525c\n0x4552f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45525c | 0x4552f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45525c\n0x4552f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45525c | 0x4552f7 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuScreen * |
| parameter | style | int |
| parameter | text | GxtChar * |
| parameter | bounds | /DWARF/Vector2D.h/CVector2D pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoesTextWrap["DoesTextWrap"]
    SetFontStyle_callee["SetFontStyle"]
    DoesTextWrap -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    DoesTextWrap -->|"call"| SetScale_callee
    SetWrapx_callee["SetWrapx"]
    DoesTextWrap -->|"call"| SetWrapx_callee
    GetStringWidth_callee["GetStringWidth"]
    DoesTextWrap -->|"call"| GetStringWidth_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x45527c` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x4552c0` | No | Yes | SetScale |
| `SetWrapx` | `CFont` | `0x32a390` | `0x4552cc` | No | Yes | SetWrapx |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x4552dc` | No | Yes | GetStringWidth |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e890` | — | — | INDIRECTION | No | Yes |
| `0x8a7528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | MenuScreen::DoesTextWrap | MenuScreen | WRITE | Yes | Yes |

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
