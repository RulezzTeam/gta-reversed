# Function: `RenderRowText`

> **Qualified Name:** `CWidgetRacing::RenderRowText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47fb60` |
| **Signature** | `void RenderRowText(CWidgetRacing * this, char * pszTitle, CRect RectCell, char * pszStat, float fTextScale)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRacing` |
| **Class** | `CWidgetRacing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x47fb60` .. `0x47fc87` |

## Function Metadata

**Comment:**

WidgetRacing.cpp:158
DWARF DIE: 3b0166
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderRowText(CWidgetRacing * this, char * pszTitle, CRect RectCell, char * pszStat, float fTextScale)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47fb60
 * Qualified namespace: CWidgetRacing
 * Class / struct (namespace): CWidgetRacing
 * Signature: void RenderRowText(CWidgetRacing * this, char * pszTitle, CRect RectCell, char * pszStat, float fTextScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: GxtChar * | GxtChar
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CWidgetRacing * | CWidgetRacing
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
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetRacing": ignoring overlapping field "m_nPlace" */
/* WidgetRacing.cpp:158
   DWARF DIE: 3b0166
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderRowText(CWidgetRacing * this, char * pszTitle, CRect
   RectCell, char * pszStat, float fTextScale) */

void __thiscall
CWidgetRacing::RenderRowText
          (CWidgetRacing *this,char *pszTitle,CRect RectCell,char *pszStat,float fTextScale)

{
  GxtChar *pCharacters;
  float fVar1;
  undefined1[16] auVar2 [16];
  undefined4 in_register_00005084;
  undefined8 in_register_00005088;
  float fVar3;
  float fVar4;
  float fVar5;
  GxtChar aGStack_260 [256];
  
                    /* Unresolved local var: GxtChar[256] GxtTempString@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float fWidth@[???]
                       Unresolved local var: float fWidthLimit@[???] */
  auVar2._4_4_ = in_register_00005084;
  auVar2._0_4_ = fTextScale;
  auVar2._8_8_ = in_register_00005088;
  CFont::SetScale((float)(float16)auVar2);
  CFont::SetOrientation('\x01');
                    /* Begin: inline float Width(CRect * this) */
  fVar5 = ABS(RectCell.right - RectCell.left);
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar4 = fVar5 * 0.03;
  fVar3 = (RectCell.top + RectCell.bottom) * 0.5;
  fVar1 = CFont::GetHeight(false);
  pCharacters = CText::Get(&TheText,pszTitle);
  CFont::PrintString(RectCell.left + fVar4,fVar3 - fVar1 * 0.5,pCharacters);
  AsciiToGxtChar((Char *)pszStat,aGStack_260);
  fVar1 = CFont::GetStringWidth(aGStack_260,'\x01','\0');
  fVar5 = fVar5 * 0.275;
  if (fVar5 < fVar1) {
    CFont::SetScale((float)(float16)ZEXT416((uint)((fVar5 / fVar1) * fTextScale)));
  }
  CFont::SetOrientation('\x02');
  fVar1 = CFont::GetHeight(false);
  CFont::PrintString(RectCell.right - fVar4,fVar3 + fVar1 * -0.5,aGStack_260);
  CFont::RenderFontBuffer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47fb60` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x47fb60` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x47fb60` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x47fb60` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x47fb80` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47fb80` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47fb80` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47fb84` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 8 | `0x47fb84` | **COPY** | `(register, 0x5004, 4)` | `(register, 0x5084, 4)` | Direct copy/assignment of a value |
| 9 | `0x47fb84` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 10 | `0x47fb8c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 11 | `0x47fb8c` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5088, 8)` | Direct copy/assignment of a value |
| 12 | `0x47fba4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 13 | `0x47fba4` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x100000d2, 16)` | P-code operation |
| 14 | `0x47fba4` | **CAST** | `(unique, 0x100000d2, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 15 | `0x47fbac` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 16 | `0x47fbb8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 17 | `0x47fbbc` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 18 | `0x47fbc0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 19 | `0x47fbc8` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51c0, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 20 | `0x47fbd0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 21 | `0x47fbd4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 22 | `0x47fbd8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 23 | `0x47fbe8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 24 | `0x47fbe8` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5180, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 25 | `0x47fbec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000b2, 8), (register, 0x4008, 8)` | Direct function call |
| 26 | `0x47fbec` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x47fbf8` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5160, 4), (re...` | Direct function call |
| 28 | `0x47fc04` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100000e2, 8), (register, 0x8, 8)` | Direct function call |
| 29 | `0x47fc04` | **CAST** | `(unique, 0x100000e2, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 30 | `0x47fc14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x8, 8), (const, 0x1, 1), (const, 0x0, 1)` | Direct function call |
| 31 | `0x47fc20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (const, 0x3e8ccccd, 4)` | Floating-point multiplication |
| 32 | `0x47fc28` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 33 | `0x47fc28` | **CBRANCH** | `` | `(ram, 0x47fc38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x47fc2c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 35 | `0x47fc30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 36 | `0x47fc30` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100000ea, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x47fc30` | **CAST** | `(unique, 0x100000ea, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 38 | `0x47fc34` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 39 | `0x47fc34` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x100000ee, 16)` | P-code operation |
| 40 | `0x47fc34` | **CAST** | `(unique, 0x100000ee, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 41 | `0x47fc3c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 42 | `0x47fc44` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 43 | `0x47fc48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 44 | `0x47fc50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 45 | `0x47fc50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x47fc5c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 47 | `0x47fc60` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 48 | `0x47fc84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auVar2 | (register, 0x5000, 16) | ? | — | 517 | 1343 | 826 |
| pCharacters | (register, 0x4000, 8) | ? | — | 114 | 122 | 8 |
| in_register_00005084 | (register, 0x5084, 4) | ? | — | 1341 | 1341 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 106 | 111 | 5 |
| fVar1 | (register, 0x5000, 4) | ? | — | 132 | 160 | 28 |
| fVar1 | (register, 0x5000, 4) | ? | — | 183 | 189 | 6 |
| fVar3 | (register, 0x5180, 4) | ? | — | 100 | 190 | 90 |
| in_register_00005088 | (register, 0x5088, 8) | ? | — | 1340 | 1340 | 0 |
| fVar5 | (register, 0x5020, 4) | ? | — | 140 | 160 | 20 |
| fVar5 | (register, 0x51c0, 4) | ? | — | 73 | 140 | 67 |
| fVar4 | (register, 0x51a0, 4) | ? | — | 88 | 177 | 89 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| RectCell | (VARIABLE, 0x0, 16) | ? | — | 288 | 291 | 3 |
| pszTitle | (register, 0x4008, 8) | ? | — | 114 | 114 | 0 |
| fTextScale | (register, 0x5080, 4) | ? | — | 165 | 1342 | 1177 |
| pszStat | (register, 0x4010, 8) | ? | — | 1344 | 1344 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRacing * | 1 |
| RectCell | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | 1 |
| pszTitle | char * | 1 |
| fTextScale | float | 1 |
| pszStat | char * | 1 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 33

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47fb60 | — |
| block_1 | BlockNode | B1 | 0x47fc2c | — |
| block_2 | BlockNode | B2 | 0x47fc38 | — |
| stmt_0 | StmtNode | assignment | 0x47fb60 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 16), (const, 0xc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x47fb60 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47fb60 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47fb60 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x47fb80 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47fb80 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47fb80 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47fb84 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x47fb84 | 8 |
| expr_17 | ExprNode | (register, 0x5004, 4) (register, 0x5084, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x47fb84 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47fb8c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47fb8c | 11 |
| expr_23 | ExprNode | (register, 0x5008, 8) (register, 0x5088, 8) | — | — |
| stmt_24 | StmtNode | call | 0x47fba4 | 12 |
| expr_25 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x47fba4 | 13 |
| expr_27 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x100000d2, 16) | — | — |
| stmt_28 | StmtNode | assignment | 0x47fba4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d2, 16) (register, 0x5000, 16) | — | — |
| stmt_30 | StmtNode | call | 0x47fbac | 15 |
| expr_31 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x47fbb8 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x47fbbc | 17 |
| expr_35 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x47fbc0 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x47fbc8 | 19 |
| expr_39 | ExprNode | (register, 0x51a0, 4) (register, 0x51c0, 4), (const, 0x3cf5c28f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x47fbd0 | 20 |
| expr_41 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47fbd4 | 21 |
| expr_43 | ExprNode | (register, 0x5180, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_44 | StmtNode | call | 0x47fbd8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x47fbe8 | 23 |
| expr_47 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x47fbe8 | 24 |
| expr_49 | ExprNode | (register, 0x5160, 4) (register, 0x5180, 4), (unique, 0x190f00, 4) | — | — |
| stmt_50 | StmtNode | call | 0x47fbec | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000b2, 8), (register,... | — | — |
| stmt_52 | StmtNode | assignment | 0x47fbec | 26 |
| expr_53 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_54 | StmtNode | call | 0x47fbf8 | 27 |
| expr_55 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5160, 4), (regis... | — | — |
| stmt_56 | StmtNode | call | 0x47fc04 | 28 |
| expr_57 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100000e2, 8), (register, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47fc04 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4010, 8) | — | — |
| stmt_60 | StmtNode | call | 0x47fc14 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x8, 8), (const, 0x1, 1)... | — | — |
| stmt_62 | StmtNode | assignment | 0x47fc20 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4), (const, 0x3e8ccccd, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x47fc28 | 32 |
| expr_65 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x47fc28 | 33 |
| expr_67 | ExprNode | None (ram, 0x47fc38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x47fc2c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47fc30 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x47fc30 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 16) (unique, 0x100000ea, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x47fc30 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ea, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | call | 0x47fc34 | 38 |
| expr_77 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47fc34 | 39 |
| expr_79 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x100000ee, 16) | — | — |
| stmt_80 | StmtNode | assignment | 0x47fc34 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ee, 16) (register, 0x5000, 16) | — | — |
| stmt_82 | StmtNode | call | 0x47fc3c | 41 |
| expr_83 | ExprNode | None (ram, 0x32f160, 8), (const, 0x2, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x47fc44 | 42 |
| expr_85 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (register, 0x51a0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x47fc48 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x47fc50 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x47fc50 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | call | 0x47fc5c | 46 |
| expr_93 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_94 | StmtNode | call | 0x47fc60 | 47 |
| expr_95 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_96 | StmtNode | return | 0x47fc84 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47fb60 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0xc, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 16), (const, 0xc, 4) | inferred |
| 1 | 0x47fb60 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 16), (const, 0x8, 4) | inferred |
| 2 | 0x47fb60 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 16), (const, 0x4, 4) | inferred |
| 3 | 0x47fb60 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 4 | 0x47fb80 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 5 | 0x47fb80 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 6 | 0x47fb80 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 7 | 0x47fb84 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x47fb84 | (register, 0x5004, 4) = copy((register, 0x5084, 4)) | (register, 0x5004, 4) | (register, 0x5084, 4) | inferred |
| 9 | 0x47fb84 | (register, 0x5000, 4) = copy((register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4) | inferred |
| 10 | 0x47fb8c | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 11 | 0x47fb8c | (register, 0x5008, 8) = copy((register, 0x5088, 8)) | (register, 0x5008, 8) | (register, 0x5088, 8) | inferred |
| 12 | 0x47fba4 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 13 | 0x47fba4 | (VARIABLE, 0x10, 4) = float2float((unique, 0x100000d2, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x100000d2, 16) | inferred |
| 14 | 0x47fba4 | (unique, 0x100000d2, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000d2, 16) | (register, 0x5000, 16) | inferred |
| 15 | 0x47fbac | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 16 | 0x47fbb8 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x47fbbc | (register, 0x51c0, 4) = float_abs((register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x47fbc0 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x47fbc8 | (register, 0x51a0, 4) = float_mult((register, 0x51c0, 4), (const, 0x3cf5c28f, 4)) | (register, 0x51a0, 4) | (register, 0x51c0, 4), (const, 0x3cf5c28f, 4) | inferred |
| 20 | 0x47fbd0 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 21 | 0x47fbd4 | (register, 0x5180, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 22 | 0x47fbd8 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 23 | 0x47fbe8 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 24 | 0x47fbe8 | (register, 0x5160, 4) = float_sub((register, 0x5180, 4), (unique, 0x190f00, 4)) | (register, 0x5160, 4) | (register, 0x5180, 4), (unique, 0x190f00, 4) | inferred |
| 25 | 0x47fbec | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000b2, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000b2, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x47fbec | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 27 | 0x47fbf8 | (ram, 0x329bc0, 8)((register, 0x5140, 4), (register, 0x5160, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5160, 4), (... | inferred |
| 28 | 0x47fc04 | (ram, 0x325eb0, 8)((unique, 0x100000e2, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100000e2, 8), (register, 0x8, 8) | inferred |
| 29 | 0x47fc04 | (unique, 0x100000e2, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000e2, 8) | (register, 0x4010, 8) | inferred |
| 30 | 0x47fc14 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x8, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x8, 8), (const, 0x1, 1), (const, 0x... | inferred |
| 31 | 0x47fc20 | (register, 0x5020, 4) = float_mult((register, 0x51c0, 4), (const, 0x3e8ccccd, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (const, 0x3e8ccccd, 4) | inferred |
| 32 | 0x47fc28 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x47fc28 | if ((unique, 0x2b00, 1)) goto (ram, 0x47fc38, 1) |  | (ram, 0x47fc38, 1), (unique, 0x2b00, 1) | inferred |
| 34 | 0x47fc2c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x47fc30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 36 | 0x47fc30 | (register, 0x5000, 16) = int_zext((unique, 0x100000ea, 4)) | (register, 0x5000, 16) | (unique, 0x100000ea, 4) | inferred |
| 37 | 0x47fc30 | (unique, 0x100000ea, 4) = cast((register, 0x5000, 4)) | (unique, 0x100000ea, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x47fc34 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 39 | 0x47fc34 | (VARIABLE, 0x10, 4) = float2float((unique, 0x100000ee, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x100000ee, 16) | inferred |
| 40 | 0x47fc34 | (unique, 0x100000ee, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000ee, 16) | (register, 0x5000, 16) | inferred |
| 41 | 0x47fc3c | (ram, 0x32f160, 8)((const, 0x2, 1)) |  | (ram, 0x32f160, 8), (const, 0x2, 1) | inferred |
| 42 | 0x47fc44 | (register, 0x5100, 4) = float_sub((register, 0x5040, 4), (register, 0x51a0, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x51a0, 4) | inferred |
| 43 | 0x47fc48 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 44 | 0x47fc50 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 45 | 0x47fc50 | (register, 0x5020, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x47fc5c | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5020, 4), (register, 0x8, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (... | inferred |
| 47 | 0x47fc60 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 48 | 0x47fc84 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47fb60\n0x47fc28"]
    BB1["Block 1\n0x47fc2c\n0x47fc34"]
    BB2["Block 2\n0x47fc38\n0x47fc84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47fb60 | 0x47fc28 | 0 | 2 |
| 1 | 0x47fc2c | 0x47fc34 | 1 | 1 |
| 2 | 0x47fc38 | 0x47fc84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47fb60\n0x47fc2b"]
    BB1["Block 1\n0x47fc2c\n0x47fc37"]
    BB2["Block 2\n0x47fc38\n0x47fc87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47fb60 | 0x47fc2b | 51 |
| 1 | 0x47fc2c | 0x47fc37 | 3 |
| 2 | 0x47fc38 | 0x47fc87 | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRacing * |
| parameter | RectCell | /DWARF/Rect.h/CRect pack() Structure ... |
| parameter | pszTitle | char * |
| parameter | fTextScale | float |
| parameter | pszStat | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderRowText["RenderRowText"]
    Draw_caller["Draw"]
    Draw_caller --> RenderRowText
    SetScale_callee["SetScale"]
    RenderRowText -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    RenderRowText -->|"call"| SetOrientation_callee
    GetHeight_callee["GetHeight"]
    RenderRowText -->|"call"| GetHeight_callee
    Get_callee["Get"]
    RenderRowText -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    RenderRowText -->|"call"| PrintString_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    RenderRowText -->|"call"| AsciiToGxtChar_callee
    GetStringWidth_callee["GetStringWidth"]
    RenderRowText -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    RenderRowText -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    RenderRowText -->|"call"| SetOrientation_callee
    GetHeight_callee["GetHeight"]
    RenderRowText -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    RenderRowText -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    RenderRowText -->|"call"| RenderFontBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetRacing` | `0x47f7a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetScale` | `CFont` | `0x320440` | `0x47fba4` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47fbac` | No | Yes | SetOrientation |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47fbd8` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x47fbec` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x47fbf8` | No | Yes | PrintString |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47fc04` | No | Yes | AsciiToGxtChar |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47fc14` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x47fc34` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47fc3c` | No | Yes | SetOrientation |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47fc48` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x47fc5c` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x47fc60` | No | Yes | RenderFontBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fbe8` | — | — | INDIRECTION | No | Yes |
| `0x8ac698` | — | — | DATA | No | Yes |
| `0x47fb0c` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWidgetRacing::RenderRowText | CWidgetRacing | WRITE | Yes | Yes |

## Class Context: `CWidgetRacing`

```mermaid
classDiagram
    class CWidgetRacing {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRacing()
        CWidgetRacing()
        virtual Update()
        virtual Draw()
        RenderRowText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9295d0`
