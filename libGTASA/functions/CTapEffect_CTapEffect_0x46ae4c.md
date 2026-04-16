# Function: `CTapEffect`

> **Qualified Name:** `CTapEffect::CTapEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ae4c` |
| **Signature** | `void CTapEffect(CTapEffect * this, char * pszSprite, CVector2D vecScreen)` |
| **Return Type** | `void` |
| **Namespace** | `CTapEffect` |
| **Class** | `CTapEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x46ae4c` .. `0x46af27` |

## Function Metadata

**Comment:**

TapEffect.cpp:25
DWARF DIE: 2f3d5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTapEffect(CTapEffect * this, char * pszSprite, CVector2D vecScreen)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46ae4c
 * Qualified namespace: CTapEffect
 * Class / struct (namespace): CTapEffect
 * Signature: void CTapEffect(CTapEffect * this, char * pszSprite, CVector2D vecScreen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTextureStatic @ 0x31c140 | CWidget
 * TYPE: CTapEffect * | CTapEffect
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
 * TYPE: float | float
 * TYPE: char * | char
 */

/* TapEffect.cpp:25
   DWARF DIE: 2f3d5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTapEffect(CTapEffect * this, char * pszSprite, CVector2D
   vecScreen) */

void __thiscall CTapEffect::CTapEffect(CTapEffect *this,char *pszSprite,CVector2D vecScreen)

{
  CTapEffect **ppCVar1;
  float fVar2;
  
  CSprite2d::CSprite2d(&this->m_Sprite);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->m_RectScreen).right = -1e+06;
  (this->m_RectScreen).bottom = 1e+06;
  (this->m_RectScreen).left = 1e+06;
  (this->m_RectScreen).top = -1e+06;
  this->m_pPrev = m_pChainTail;
  this->m_pNext = (CTapEffect *)0x0;
  ppCVar1 = &m_pChainHead;
  if (m_pChainTail != (CTapEffect *)0x0) {
    ppCVar1 = &m_pChainTail->m_pNext;
  }
  *ppCVar1 = this;
  fVar2 = (float)RsGlobal.screenHeight;
  m_pChainTail = this;
  (this->m_vecScreen).x = (vecScreen.x / (float)RsGlobal.screenWidth) * 640.0;
  (this->m_vecScreen).y = (vecScreen.y / fVar2) * 448.0;
  this->m_fScale = 0.0;
  this->m_fRate = 200.0;
  if (pszSprite != (char *)0x0) {
    CWidget::SetTextureStatic(&this->m_Sprite,pszSprite);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46ae4c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x46ae4c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x46ae64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x46ae78` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x46ae78` | **INDIRECT** | `(ram, 0x9bf110, 8)` | `(ram, 0x9bf110, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46ae78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46ae78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x46ae90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 8 | `0x46ae90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 9 | `0x46ae90` | **INDIRECT** | `(ram, 0x9bf110, 8)` | `(ram, 0x9bf110, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46ae90` | **INDIRECT** | `(ram, 0x9bf110, 8)` | `(ram, 0x9bf110, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46ae90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46ae90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x46ae90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x46ae90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x46ae90` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x46ae90` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x46ae90` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x46ae90` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x46ae90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 20 | `0x46ae90` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x46ae90` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x46ae90` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x46ae90` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x46ae90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 25 | `0x46ae9c` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x9bf108, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x46aea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (ram, 0x9bf110, 8)` | Store value to memory address |
| 27 | `0x46aea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x46aea4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x46aea4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x46aea4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x46aea4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x46aea4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x46aea4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x46aea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bf110, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x46aeac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9bf110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x46aeb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x46aeb0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000f4, 8), (unique, 0x100000fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x46aeb0` | **COPY** | `(unique, 0x100000f4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 39 | `0x46aeb0` | **COPY** | `(unique, 0x100000fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x46aeb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4000, 8)` | Store value to memory address |
| 41 | `0x46aeb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x46aeb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x46aecc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 44 | `0x46aed0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 45 | `0x46aed4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 46 | `0x46aed8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point division |
| 47 | `0x46aedc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 48 | `0x46aee4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point multiplication |
| 49 | `0x46aeec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x46aeec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 51 | `0x46aeec` | **INDIRECT** | `(ram, 0x9bf110, 8)` | `(unique, 0x10000104, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x46aeec` | **INDIRECT** | `(ram, 0x9bf110, 8)` | `(ram, 0x9bf110, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x46aeec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x46aeec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x46aeec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x46aeec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x46aeec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x46aeec` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x46aeec` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x46aeec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000007c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x46aeec` | **COPY** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x46aef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x46aef0` | **INDIRECT** | `(ram, 0x9bf110, 8)` | `(ram, 0x9bf110, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x46aef0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x46aef0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x46aef0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x46aef0` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x46aef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x43480000, 4)` | Store value to memory address |
| 69 | `0x46aef4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x46aef4` | **CBRANCH** | `` | `(ram, 0x46af14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x46af10` | **CALL** | `` | `(ram, 0x31c140, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 72 | `0x46af10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x46af10` | **INDIRECT** | `(ram, 0x9bf110, 8)` | `(ram, 0x9bf110, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x46af10` | **COPY** | `(ram, 0x9bf110, 8)` | `(ram, 0x9bf110, 8)` | Direct copy/assignment of a value |
| 75 | `0x46af10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x46af10` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 77 | `0x46af10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x46af10` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 79 | `0x46af24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x46af24` | **COPY** | `(ram, 0x9bf110, 8)` | `(ram, 0x9bf110, 8)` | Direct copy/assignment of a value |
| 81 | `0x46af24` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 82 | `0x46af24` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 90 | 426 | 336 |
| ppCVar1 | (unique, 0x3b500, 8) | ? | — | 90 | 230 | 140 |
| ppCVar1 | (unique, 0x100000f4, 8) | ? | — | 230 | 424 | 194 |
| ppCVar1 | (unique, 0x100000fc, 8) | ? | — | 230 | 425 | 195 |
| vecScreen | (VARIABLE, 0x0, 8) | ? | — | 218 | 219 | 1 |
| fVar2 | (register, 0x5020, 4) | ? | — | 122 | 132 | 10 |
| pszSprite | (register, 0x4008, 8) | ? | — | 156 | 185 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTapEffect * | 1 |
| vecScreen | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| pszSprite | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (unique, 0x3b500, 8) | 0x46aeb0 | STORE@0x46aeb4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 25

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46ae4c | — |
| block_1 | BlockNode | B1 | 0x46aeb0 | — |
| block_2 | BlockNode | B2 | 0x46aeb0 | — |
| block_3 | BlockNode | B3 | 0x46af14 | — |
| block_4 | BlockNode | B4 | 0x46aef8 | — |
| stmt_0 | StmtNode | assignment | 0x46ae4c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x46ae4c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x46ae64 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x46ae78 | 3 |
| expr_7 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46ae78 | 4 |
| expr_9 | ExprNode | (ram, 0x9bf110, 8) (ram, 0x9bf110, 8), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46ae78 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46ae78 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | store | 0x46ae90 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0xc9742400, 4) | — | — |
| stmt_16 | StmtNode | store | 0x46ae90 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x49742400, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46ae90 | 9 |
| expr_19 | ExprNode | (ram, 0x9bf110, 8) (ram, 0x9bf110, 8), (const, 0xe1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46ae90 | 10 |
| expr_21 | ExprNode | (ram, 0x9bf110, 8) (ram, 0x9bf110, 8), (const, 0xe2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46ae90 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46ae90 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46ae90 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46ae90 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x46ae90 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46ae90 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x46ae90 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x46ae90 | 18 |
| expr_37 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | store | 0x46ae90 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x49742400, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x46ae90 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x46ae90 | 21 |
| expr_43 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x46ae90 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x46ae90 | 23 |
| expr_47 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x46ae90 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0xc9742400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x46ae9c | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x9bf108, 8) | — | — |
| stmt_52 | StmtNode | store | 0x46aea4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (ram, 0x9bf110, 8) | — | — |
| stmt_54 | StmtNode | store | 0x46aea4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x46aea4 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46aea4 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46aea4 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x41, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46aea4 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x46aea4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x46aea4 | 33 |
| expr_67 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x46aea8 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (ram, 0x9bf110, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x46aeac | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (ram, 0x9bf110, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x46aeb0 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x46aeb0 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x46aeb0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4050, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x46aeb0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | store | 0x46aeb4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x46aeb4 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46aeb4 | 42 |
| expr_85 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x46aecc | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x46aed0 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x46aed4 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x46aed8 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x46aedc | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x46aee4 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_98 | StmtNode | store | 0x46aeec | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | store | 0x46aeec | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x46aeec | 51 |
| expr_103 | ExprNode | (ram, 0x9bf110, 8) (unique, 0x10000104, 8), (const, 0x97, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x46aeec | 52 |
| expr_105 | ExprNode | (ram, 0x9bf110, 8) (ram, 0x9bf110, 8), (const, 0x99, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x46aeec | 53 |
| expr_107 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x97, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x46aeec | 54 |
| expr_109 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x99, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x46aeec | 55 |
| expr_111 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x97, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x46aeec | 56 |
| expr_113 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x99, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x46aeec | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x46aeec | 58 |
| expr_117 | ExprNode | (unique, 0x10000074, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x46aeec | 59 |
| expr_119 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x46aeec | 60 |
| expr_121 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000007c, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x46aeec | 61 |
| expr_123 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | store | 0x46aef0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x46aef0 | 63 |
| expr_127 | ExprNode | (ram, 0x9bf110, 8) (ram, 0x9bf110, 8), (const, 0x9b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x46aef0 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46aef0 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x46aef0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x46aef0 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_136 | StmtNode | store | 0x46aef0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x43480000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x46aef4 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x46aef4 | 70 |
| expr_141 | ExprNode | None (ram, 0x46af14, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | call | 0x46af10 | 71 |
| expr_143 | ExprNode | None (ram, 0x31c140, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | return | 0x46af10 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x46af10 | 73 |
| expr_147 | ExprNode | (ram, 0x9bf110, 8) (ram, 0x9bf110, 8), (const, 0xb9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x46af10 | 74 |
| expr_149 | ExprNode | (ram, 0x9bf110, 8) (ram, 0x9bf110, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x46af10 | 75 |
| expr_151 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x46af10 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x46af10 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x46af10 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_158 | StmtNode | return | 0x46af24 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x46af24 | 80 |
| expr_161 | ExprNode | (ram, 0x9bf110, 8) (ram, 0x9bf110, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x46af24 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x46af24 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46ae4c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 1 | 0x46ae4c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 2 | 0x46ae64 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x46ae78 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x46ae78 | (ram, 0x9bf110, 8) = indirect((ram, 0x9bf110, 8), (const, 0x2a, 4)) | (ram, 0x9bf110, 8) | (ram, 0x9bf110, 8), (const, 0x2a, 4) | inferred |
| 5 | 0x46ae78 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2a, 4) | inferred |
| 6 | 0x46ae78 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2a, 4) | inferred |
| 7 | 0x46ae90 | *((unique, 0x100000ac, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0xc9742400, 4) | exact |
| 8 | 0x46ae90 | *((unique, 0x100000cc, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x49742400, 4) | exact |
| 9 | 0x46ae90 | (ram, 0x9bf110, 8) = indirect((ram, 0x9bf110, 8), (const, 0xe1, 4)) | (ram, 0x9bf110, 8) | (ram, 0x9bf110, 8), (const, 0xe1, 4) | inferred |
| 10 | 0x46ae90 | (ram, 0x9bf110, 8) = indirect((ram, 0x9bf110, 8), (const, 0xe2, 4)) | (ram, 0x9bf110, 8) | (ram, 0x9bf110, 8), (const, 0xe2, 4) | inferred |
| 11 | 0x46ae90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe1, 4) | inferred |
| 12 | 0x46ae90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe2, 4) | inferred |
| 13 | 0x46ae90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe1, 4) | inferred |
| 14 | 0x46ae90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe2, 4) | inferred |
| 15 | 0x46ae90 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x46ae90 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 17 | 0x46ae90 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x46ae90 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0xc, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0xc, 8) | inferred |
| 19 | 0x46ae90 | *((unique, 0x100000bc, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x49742400, 4) | exact |
| 20 | 0x46ae90 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x46ae90 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 22 | 0x46ae90 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x46ae90 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x4, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x4, 8) | inferred |
| 24 | 0x46ae90 | *((unique, 0x100000dc, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0xc9742400, 4) | exact |
| 25 | 0x46ae9c | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf108, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x9bf108, 8) | inferred |
| 26 | 0x46aea4 | *((unique, 0x10000054, 8)) = (ram, 0x9bf110, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (ram, 0x9bf110, 8) | exact |
| 27 | 0x46aea4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 28 | 0x46aea4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x41, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x41, 4) | inferred |
| 29 | 0x46aea4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x43, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x43, 4) | inferred |
| 30 | 0x46aea4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x41, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x41, 4) | inferred |
| 31 | 0x46aea4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x43, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x43, 4) | inferred |
| 32 | 0x46aea4 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x46aea4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x46aea8 | (register, 0x108, 1) = int_notequal((ram, 0x9bf110, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0x9bf110, 8), (const, 0x0, 8) | inferred |
| 35 | 0x46aeac | (unique, 0x23700, 8) = ptrsub((ram, 0x9bf110, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (ram, 0x9bf110, 8), (const, 0x8, 8) | inferred |
| 36 | 0x46aeb0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x46aeb0 | (unique, 0x3b500, 8) = phi((unique, 0x100000f4, 8), (unique, 0x100000fc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | inferred |
| 38 | 0x46aeb0 | (unique, 0x100000f4, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000f4, 8) | (register, 0x4050, 8) | inferred |
| 39 | 0x46aeb0 | (unique, 0x100000fc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000fc, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x46aeb4 | *((unique, 0x3b500, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4000, 8) | exact |
| 41 | 0x46aeb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5a, 4) | inferred |
| 42 | 0x46aeb4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5a, 4) | inferred |
| 43 | 0x46aecc | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 44 | 0x46aed0 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 45 | 0x46aed4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x46aed8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x46aedc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 48 | 0x46aee4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 49 | 0x46aeec | *((unique, 0x10000074, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x5000, 4) | exact |
| 50 | 0x46aeec | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 51 | 0x46aeec | (ram, 0x9bf110, 8) = indirect((unique, 0x10000104, 8), (const, 0x97, 4)) | (ram, 0x9bf110, 8) | (unique, 0x10000104, 8), (const, 0x97, 4) | inferred |
| 52 | 0x46aeec | (ram, 0x9bf110, 8) = indirect((ram, 0x9bf110, 8), (const, 0x99, 4)) | (ram, 0x9bf110, 8) | (ram, 0x9bf110, 8), (const, 0x99, 4) | inferred |
| 53 | 0x46aeec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x97, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x97, 4) | inferred |
| 54 | 0x46aeec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x99, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x99, 4) | inferred |
| 55 | 0x46aeec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x97, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x97, 4) | inferred |
| 56 | 0x46aeec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x99, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x99, 4) | inferred |
| 57 | 0x46aeec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x46aeec | (unique, 0x10000074, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x46aeec | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 60 | 0x46aeec | (unique, 0x282500, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000007c, 8), (const, 0x4, 8) | inferred |
| 61 | 0x46aeec | (unique, 0x10000104, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x46aef0 | *((unique, 0x100000e4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 4) | exact |
| 63 | 0x46aef0 | (ram, 0x9bf110, 8) = indirect((ram, 0x9bf110, 8), (const, 0x9b, 4)) | (ram, 0x9bf110, 8) | (ram, 0x9bf110, 8), (const, 0x9b, 4) | inferred |
| 64 | 0x46aef0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9b, 4) | inferred |
| 65 | 0x46aef0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9b, 4) | inferred |
| 66 | 0x46aef0 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x46aef0 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 68 | 0x46aef0 | *((unique, 0x100000ec, 8)) = (const, 0x43480000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x43480000, 4) | exact |
| 69 | 0x46aef4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x46aef4 | if ((unique, 0x31600, 1)) goto (ram, 0x46af14, 1) |  | (ram, 0x46af14, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x46af10 | (ram, 0x31c140, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31c140, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 72 | 0x46af10 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x46af10 | (ram, 0x9bf110, 8) = indirect((ram, 0x9bf110, 8), (const, 0xb9, 4)) | (ram, 0x9bf110, 8) | (ram, 0x9bf110, 8), (const, 0xb9, 4) | inferred |
| 74 | 0x46af10 | (ram, 0x9bf110, 8) = copy((ram, 0x9bf110, 8)) | (ram, 0x9bf110, 8) | (ram, 0x9bf110, 8) | inferred |
| 75 | 0x46af10 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb9, 4) | inferred |
| 76 | 0x46af10 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 77 | 0x46af10 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb9, 4) | inferred |
| 78 | 0x46af10 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 79 | 0x46af24 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x46af24 | (ram, 0x9bf110, 8) = copy((ram, 0x9bf110, 8)) | (ram, 0x9bf110, 8) | (ram, 0x9bf110, 8) | inferred |
| 81 | 0x46af24 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 82 | 0x46af24 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x46ae4c\n0x46aeb0"]
    BB1["Block 1\n0x46aeb0\n0x46aeb0"]
    BB2["Block 2\n0x46aeb0\n0x46aef4"]
    BB3["Block 3\n0x46af14\n0x46af24"]
    BB4["Block 4\n0x46aef8\n0x46af10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ae4c | 0x46aeb0 | 0 | 2 |
| 1 | 0x46aeb0 | 0x46aeb0 | 1 | 1 |
| 2 | 0x46aeb0 | 0x46aef4 | 2 | 2 |
| 3 | 0x46af14 | 0x46af24 | 1 | 0 |
| 4 | 0x46aef8 | 0x46af10 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x46ae4c\n0x46aef7"]
    BB1["Block 1\n0x46aef8\n0x46af13"]
    BB2["Block 2\n0x46af14\n0x46af27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46ae4c | 0x46aef7 | 43 |
| 1 | 0x46aef8 | 0x46af13 | 7 |
| 2 | 0x46af14 | 0x46af27 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTapEffect * |
| parameter | vecScreen | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| global_write | addr: (unique, 0x10000074, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| call_arg | callee: (ram, 0x31c140, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTapEffect["CTapEffect"]
    CTapEffect_caller["CTapEffect"]
    CTapEffect_caller --> CTapEffect
    CSprite2d_callee["CSprite2d"]
    CTapEffect -->|"call"| CSprite2d_callee
    SetTextureStatic_callee["SetTextureStatic"]
    CTapEffect -->|"call"| SetTextureStatic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTapEffect` | `CTapEffect` | `0x31c780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x46ae78` | No | Yes | CSprite2d |
| `SetTextureStatic` | `CWidget` | `0x31c140` | `0x46af10` | No | Yes | SetTextureStatic |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f470` | — | — | DATA | No | Yes |
| `0x31c78c` | CTapEffect::CTapEffect | CTapEffect | COMPUTED_CALL | Yes | Yes |
| `0x86f0a0` | — | — | INDIRECTION | No | Yes |
| `0x8a9740` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTapEffect::CTapEffect | CTapEffect | WRITE | Yes | Yes |

## Class Context: `CTapEffect`

```mermaid
classDiagram
    class CTapEffect {
        CTapEffect * m_pPrev
        CTapEffect * m_pNext
        CSprite2d m_Sprite
        CVector2D m_vecScreen
        float m_fScale
        CTapEffect()
        UpdateAll()
        DrawAll()
        CTapEffect()
        ~CTapEffect()
    }
    note "No inheritance relations found"
```

