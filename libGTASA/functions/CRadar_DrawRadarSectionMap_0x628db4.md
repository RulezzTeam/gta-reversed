# Function: `DrawRadarSectionMap`

> **Qualified Name:** `CRadar::DrawRadarSectionMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x628db4` |
| **Signature** | `void DrawRadarSectionMap(int32 x, int32 y, CRect Pos, float opacity)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x628db4` .. `0x628ec3` |

## Function Metadata

**Comment:**

Radar.cpp:3601
DWARF DIE: b2d088
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x628db4
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawRadarSectionMap(int32 x, int32 y, CRect Pos, float opacity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetVertices @ 0x32a260 | CSprite2d
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: RwTexture * | RwTexture
 */

/* Radar.cpp:3601
   DWARF DIE: b2d088
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::DrawRadarSectionMap(int32 x,int32 y,CRect Pos,float opacity)

{
  UInt8 alpha;
  RwTexture *pRVar1;
  CRGBA aCStack_50 [2];
  CRGBA aCStack_48 [2];
  CRGBA aCStack_40 [2];
  CRGBA aCStack_38 [2];
  CRect local_30;
  
                    /* Unresolved local var: Int32 xTemp@[???]
                       Unresolved local var: Int32 yTemp@[???]
                       Unresolved local var: RwTexture * pTexture@[???]
                       Unresolved local var: int32 tex@[???]
                       Unresolved local var: RwTexDictionary * pTxd@[???] */
  local_30.bottom = Pos.bottom;
  local_30.right = Pos.right;
  local_30.top = Pos.top;
  local_30.left = Pos.left;
                    /* Begin: inline bool ClipRadarTileCoords(int32 * x, int32 * y) */
  if ((((uint)x < 0xc) && ((uint)y < 0xc)) &&
     (pRVar1 = gRadarTextures[x + y * 0xc], pRVar1 != (RwTexture *)0x0)) {
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRVar1->raster);
    alpha = (UInt8)(int)(opacity * 255.0);
    CRGBA::CRGBA(aCStack_38,0xff,0xff,0xff,alpha);
    CRGBA::CRGBA(aCStack_40,0xff,0xff,0xff,alpha);
    CRGBA::CRGBA(aCStack_48,0xff,0xff,0xff,alpha);
    CRGBA::CRGBA(aCStack_50,0xff,0xff,0xff,alpha);
    CSprite2d::SetVertices(&local_30,aCStack_38,aCStack_40,aCStack_48,aCStack_50);
    RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,CSprite2d::maVertices,4);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x628db4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x628db4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x628db4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x628db4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x628db4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x628db4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x628dd8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000db, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 7 | `0x628dd8` | **CBRANCH** | `` | `(ram, 0x628eb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x628dd8` | **CAST** | `(unique, 0x100000db, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 9 | `0x628de0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000df, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 10 | `0x628de0` | **CBRANCH** | `` | `(ram, 0x628eb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x628de0` | **CAST** | `(unique, 0x100000df, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 12 | `0x628df0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4008, 4), (const, 0xc, 4)` | Integer multiplication |
| 13 | `0x628df0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4000, 4), (unique, 0x51200, 4)` | Integer addition |
| 14 | `0x628df4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x51400, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x628df4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x628df4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x628df4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000073, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x628df8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x628df8` | **CBRANCH** | `` | `(ram, 0x628eb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x628e04` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 21 | `0x628e04` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x628e04` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x628e04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5040, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x628e04` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5060, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x628e08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 26 | `0x628e08` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x628e10` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x628e10` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x628e10` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x628e10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x628e10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x628e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x628e28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 34 | `0x628e2c` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 35 | `0x628e38` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 36 | `0x628e38` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x628e38` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x628e38` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x628e38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x628e38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x628e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x628e50` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 43 | `0x628e50` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x628e50` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x628e50` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x628e50` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x628e54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x628e68` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 49 | `0x628e68` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x628e68` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x628e68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x628e68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x628e80` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0xff, 1), (const, 0xf...` | Direct function call |
| 54 | `0x628e80` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x628e80` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x628e80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x628e80` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x628e84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x628e88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x628e8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x628e90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x628e98` | **CALL** | `` | `(ram, 0x32a260, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 63 | `0x628e98` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x628e98` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x628e98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x628e98` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x628eac` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000007b, 8), (const,...` | Direct function call |
| 68 | `0x628eac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x628eac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x628eac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x628eac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x628eac` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x628ec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x4008, 4) | ? | — | 61 | 712 | 651 |
| x | (register, 0x4000, 4) | ? | — | 64 | 711 | 647 |
| opacity | (register, 0x5080, 4) | ? | — | 104 | 104 | 0 |
| Pos | (VARIABLE, 0x0, 16) | ? | — | 251 | 254 | 3 |
| alpha | (register, 0x4020, 1) | ? | — | 116 | 428 | 312 |
| pRVar1 | (register, 0x4098, 8) | ? | — | 70 | 710 | 640 |
| local_30 | (register, 0x5000, 4) | ? | — | 254 | 621 | 367 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 621 | 622 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 622 | 623 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 623 | 624 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 624 | 625 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 625 | 626 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 626 | 627 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 627 | 628 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 628 | 628 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | typedef int32 sdword | 1 |
| x | typedef int32 sdword | 1 |
| opacity | float | 1 |
| Pos | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 34

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x628db4 | — |
| block_1 | BlockNode | B1 | 0x628ddc | — |
| block_2 | BlockNode | B2 | 0x628de4 | — |
| block_3 | BlockNode | B3 | 0x628dfc | — |
| block_4 | BlockNode | B4 | 0x628eb0 | — |
| stmt_0 | StmtNode | assignment | 0x628db4 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 16), (const, 0xc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x628db4 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x628db4 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x628db4 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x628db4 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x628db4 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x628dd8 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000db, 4), (const, 0xc, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x628dd8 | 7 |
| expr_15 | ExprNode | None (ram, 0x628eb0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x628dd8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000db, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x628de0 | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000df, 4), (const, 0xc, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x628de0 | 10 |
| expr_21 | ExprNode | None (ram, 0x628eb0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x628de0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000df, 4) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x628df0 | 12 |
| expr_25 | ExprNode | (unique, 0x51200, 4) (register, 0x4008, 4), (const, 0xc, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x628df0 | 13 |
| expr_27 | ExprNode | (unique, 0x51400, 4) (register, 0x4000, 4), (unique, 0x51200, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x628df4 | 14 |
| expr_29 | ExprNode | (unique, 0xb700, 8) (unique, 0x51400, 4) | — | — |
| stmt_30 | StmtNode | load | 0x628df4 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x628df4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x628df4 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000073, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_36 | StmtNode | assignment | 0x628df8 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x628df8 | 19 |
| expr_39 | ExprNode | None (ram, 0x628eb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x628e04 | 20 |
| expr_41 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x628e04 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x628e04 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x628e04 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5040, 4), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x628e04 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5060, 4), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | load | 0x628e08 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x628e08 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x628e10 | 27 |
| expr_55 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x628e10 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x53, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x628e10 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x628e10 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x628e10 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x628e1c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x628e28 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x628e2c | 34 |
| expr_69 | ExprNode | (register, 0x4098, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | call | 0x628e38 | 35 |
| expr_71 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_72 | StmtNode | assignment | 0x628e38 | 36 |
| expr_73 | ExprNode | (register, 0x4020, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x628e38 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x74, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x628e38 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x74, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x628e38 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x74, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x628e38 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x628e3c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_84 | StmtNode | call | 0x628e50 | 42 |
| expr_85 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_86 | StmtNode | assignment | 0x628e50 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x87, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x628e50 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x87, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x628e50 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x87, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x628e50 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x87, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x628e54 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x628e68 | 48 |
| expr_97 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_98 | StmtNode | assignment | 0x628e68 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x9a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x628e68 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x628e68 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x628e68 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x9a, 4) | — | — |
| stmt_106 | StmtNode | call | 0x628e80 | 53 |
| expr_107 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (const, 0xff, 1), (const, 0xff, ... | — | — |
| stmt_108 | StmtNode | assignment | 0x628e80 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xa7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x628e80 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xa7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x628e80 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x628e80 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x628e84 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x628e88 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x628e8c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x628e90 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x628e98 | 62 |
| expr_125 | ExprNode | None (ram, 0x32a260, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_126 | StmtNode | assignment | 0x628e98 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xc6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x628e98 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xc6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x628e98 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xc6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x628e98 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc6, 4) | — | — |
| stmt_134 | StmtNode | call | 0x628eac | 67 |
| expr_135 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000007b, 8), (const, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x628eac | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xcd, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x628eac | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xcd, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x628eac | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x628eac | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x628eac | 72 |
| expr_145 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xe20784, 8) | — | — |
| stmt_146 | StmtNode | return | 0x628ec0 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x628db4 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0xc, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 16), (const, 0xc, 4) | inferred |
| 1 | 0x628db4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 16), (const, 0x8, 4) | inferred |
| 2 | 0x628db4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 16), (const, 0x4, 4) | inferred |
| 3 | 0x628db4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 4 | 0x628db4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 5 | 0x628db4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 6 | 0x628dd8 | (unique, 0x1d00, 1) = int_less((unique, 0x100000db, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000db, 4), (const, 0xc, 4) | inferred |
| 7 | 0x628dd8 | if ((unique, 0x1d00, 1)) goto (ram, 0x628eb0, 1) |  | (ram, 0x628eb0, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x628dd8 | (unique, 0x100000db, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000db, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x628de0 | (unique, 0x1d00, 1) = int_less((unique, 0x100000df, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000df, 4), (const, 0xc, 4) | inferred |
| 10 | 0x628de0 | if ((unique, 0x1d00, 1)) goto (ram, 0x628eb0, 1) |  | (ram, 0x628eb0, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x628de0 | (unique, 0x100000df, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000df, 4) | (register, 0x4008, 4) | inferred |
| 12 | 0x628df0 | (unique, 0x51200, 4) = int_mult((register, 0x4008, 4), (const, 0xc, 4)) | (unique, 0x51200, 4) | (register, 0x4008, 4), (const, 0xc, 4) | inferred |
| 13 | 0x628df0 | (unique, 0x51400, 4) = (register, 0x4000, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4000, 4), (unique, 0x51200, 4) | exact |
| 14 | 0x628df4 | (unique, 0xb700, 8) = int_sext((unique, 0x51400, 4)) | (unique, 0xb700, 8) | (unique, 0x51400, 4) | inferred |
| 15 | 0x628df4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x628df4 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 17 | 0x628df4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000073, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000073, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 18 | 0x628df8 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 19 | 0x628df8 | if ((unique, 0x31600, 1)) goto (ram, 0x628eb0, 1) |  | (ram, 0x628eb0, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x628e04 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 21 | 0x628e04 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x4e, 4) | inferred |
| 22 | 0x628e04 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0x4e, 4) | inferred |
| 23 | 0x628e04 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5040, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5040, 4), (const, 0x4e, 4) | inferred |
| 24 | 0x628e04 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x5060, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5060, 4), (const, 0x4e, 4) | inferred |
| 25 | 0x628e08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 26 | 0x628e08 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 27 | 0x628e10 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 28 | 0x628e10 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x53, 4) | inferred |
| 29 | 0x628e10 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x53, 4) | inferred |
| 30 | 0x628e10 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x53, 4) | inferred |
| 31 | 0x628e10 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x53, 4) | inferred |
| 32 | 0x628e1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 33 | 0x628e28 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 34 | 0x628e2c | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x628e38 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 36 | 0x628e38 | (register, 0x4020, 1) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 37 | 0x628e38 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x74, 4) | inferred |
| 38 | 0x628e38 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x74, 4) | inferred |
| 39 | 0x628e38 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x74, 4) | inferred |
| 40 | 0x628e38 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x74, 4) | inferred |
| 41 | 0x628e3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 42 | 0x628e50 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 43 | 0x628e50 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x87, 4) | inferred |
| 44 | 0x628e50 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x87, 4) | inferred |
| 45 | 0x628e50 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x87, 4) | inferred |
| 46 | 0x628e50 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x87, 4) | inferred |
| 47 | 0x628e54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 48 | 0x628e68 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 49 | 0x628e68 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x9a, 4) | inferred |
| 50 | 0x628e68 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4) | inferred |
| 51 | 0x628e68 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4) | inferred |
| 52 | 0x628e68 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x9a, 4) | inferred |
| 53 | 0x628e80 | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0xff, 1), (const, 0... | inferred |
| 54 | 0x628e80 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xa7, 4) | inferred |
| 55 | 0x628e80 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xa7, 4) | inferred |
| 56 | 0x628e80 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4) | inferred |
| 57 | 0x628e80 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4) | inferred |
| 58 | 0x628e84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 59 | 0x628e88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 60 | 0x628e8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 61 | 0x628e90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 62 | 0x628e98 | (ram, 0x32a260, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x32a260, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 63 | 0x628e98 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xc6, 4) | inferred |
| 64 | 0x628e98 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xc6, 4) | inferred |
| 65 | 0x628e98 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc6, 4) | inferred |
| 66 | 0x628e98 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc6, 4) | inferred |
| 67 | 0x628eac | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x1000007b, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000007b, 8), (cons... | inferred |
| 68 | 0x628eac | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xcd, 4) | inferred |
| 69 | 0x628eac | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xcd, 4) | inferred |
| 70 | 0x628eac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4) | inferred |
| 71 | 0x628eac | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4) | inferred |
| 72 | 0x628eac | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |
| 73 | 0x628ec0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x628db4\n0x628dd8"]
    BB1["Block 1\n0x628ddc\n0x628de0"]
    BB2["Block 2\n0x628de4\n0x628df8"]
    BB3["Block 3\n0x628dfc\n0x628eac"]
    BB4["Block 4\n0x628eb0\n0x628ec0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x628db4 | 0x628dd8 | 0 | 2 |
| 1 | 0x628ddc | 0x628de0 | 1 | 2 |
| 2 | 0x628de4 | 0x628df8 | 1 | 2 |
| 3 | 0x628dfc | 0x628eac | 1 | 1 |
| 4 | 0x628eb0 | 0x628ec0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x628db4\n0x628ddb"]
    BB1["Block 1\n0x628ddc\n0x628de3"]
    BB2["Block 2\n0x628de4\n0x628dfb"]
    BB3["Block 3\n0x628dfc\n0x628eaf"]
    BB4["Block 4\n0x628eb0\n0x628ec3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x628db4 | 0x628ddb | 10 |
| 1 | 0x628ddc | 0x628de3 | 2 |
| 2 | 0x628de4 | 0x628dfb | 6 |
| 3 | 0x628dfc | 0x628eaf | 45 |
| 4 | 0x628eb0 | 0x628ec3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |
| parameter | opacity | float |
| parameter | Pos | /DWARF/Rect.h/CRect pack() Structure ... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32a260, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRadarSectionMap["DrawRadarSectionMap"]
    DrawRadarSectionMap_caller["DrawRadarSectionMap"]
    DrawRadarSectionMap_caller --> DrawRadarSectionMap
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarSectionMap -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRadarSectionMap -->|"call"| RwRenderStateSet_callee
    CRGBA_callee["CRGBA"]
    DrawRadarSectionMap -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DrawRadarSectionMap -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DrawRadarSectionMap -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DrawRadarSectionMap -->|"call"| CRGBA_callee
    SetVertices_callee["SetVertices"]
    DrawRadarSectionMap -->|"call"| SetVertices_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DrawRadarSectionMap -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRadarSectionMap` | `CRadar` | `0x3231f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x628e04` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x628e10` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x628e38` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x628e50` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x628e68` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x628e80` | No | Yes | CRGBA |
| `SetVertices` | `CSprite2d` | `0x32a260` | `0x628e98` | No | Yes | SetVertices |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x628eac` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9429a8` | — | — | DATA | No | Yes |
| `0x3231fc` | CRadar::DrawRadarSectionMap | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a560` | — | — | INDIRECTION | No | Yes |
| `0x8d7d28` | — | — | DATA | No | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

