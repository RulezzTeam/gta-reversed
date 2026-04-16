# Function: `IsValidPosition`

> **Qualified Name:** `CAdjustableHUD::IsValidPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44094c` |
| **Signature** | `bool IsValidPosition(CAdjustableHUD * this, CVector2D * vecOrigin, float fScale, CVector2D * pvecObstruction)` |
| **Return Type** | `bool` |
| **Namespace** | `CAdjustableHUD` |
| **Class** | `CAdjustableHUD` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x44094c` .. `0x440a07` |

## Function Metadata

**Comment:**

AdjustableHUD.cpp:609
DWARF DIE: 27dece
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsValidPosition(CAdjustableHUD * this, CVector2D * vecOrigin, float fScale, CVector2D * pvecObstruction)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x44094c
 * Qualified namespace: CAdjustableHUD
 * Class / struct (namespace): CAdjustableHUD
 * Signature: bool IsValidPosition(CAdjustableHUD * this, CVector2D * vecOrigin, float fScale, CVector2D * pvecObstruction)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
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
 * TYPE: bool * | bool
 * TYPE: CAdjustableHUD * | CAdjustableHUD
 * TYPE: ulong | ulong
 * TYPE: CVector2D * | CVector2D
 */

/* AdjustableHUD.cpp:609
   DWARF DIE: 27dece
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsValidPosition(CAdjustableHUD * this, CVector2D * vecOrigin,
   float fScale, CVector2D * pvecObstruction) */

bool __thiscall
CAdjustableHUD::IsValidPosition
          (CAdjustableHUD *this,CVector2D *vecOrigin,float fScale,CVector2D *pvecObstruction)

{
  ulong uVar1;
  bool *pbVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar6;
  CVector2D CVar5;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: float fClosestButton@[DW_OP_constu: 1232348158;
                       DW_OP_stack_value] */
  fVar3 = 999999.9;
  uVar1 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  pbVar2 = &this->m_AdjustableButtons[0].m_bEnabled;
  do {
    if (((uVar1 != (uint)this->m_nSelectedButton) && (*pbVar2 != false)) &&
       ((*(uint *)(pbVar2 + -5) & this->m_nAdjustmentMode) != 0)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float fOriginDistance@[???]
                       Begin: inline CVector2D GetCenter(CRect * this) */
      uVar4 = ((CRect *)(pbVar2 + -0x25))->left;
      uVar6 = ((CRect *)(pbVar2 + -0x25))->top;
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
      fVar7 = (float)*(undefined8 *)(pbVar2 + -0x1d);
                    /* Begin: inline float Width(CRect * this) */
      CVar5.x = ((float)uVar4 + fVar7) * 0.5;
      CVar5.y = ((float)uVar6 + (float)((ulong)*(undefined8 *)(pbVar2 + -0x1d) >> 0x20)) * 0.5;
      fVar8 = CVar5.x - (*vecOrigin).x;
      fVar9 = CVar5.y - (*vecOrigin).y;
                    /* Begin: inline float Magnitude(CVector2D * this) */
      fVar8 = SQRT(fVar8 * fVar8 + fVar9 * fVar9);
      if ((fVar8 < fVar3 && fVar8 < fScale * 0.5 + ABS(fVar7 - (float)uVar4) * 0.5) &&
         (fVar3 = fVar8, pvecObstruction != (CVector2D *)0x0)) {
        *pvecObstruction = CVar5;
      }
    }
    uVar1 = uVar1 + 1;
    pbVar2 = pbVar2 + 0x30;
  } while (uVar1 != 0x13);
  return fVar3 == 999999.9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x440950` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 1 | `0x440958` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x44095c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3 | `0x440960` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x440960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000037, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x440968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x440968` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000008f, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x440968` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x440968` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x440968` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x440968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x440968` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 12 | `0x44096c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 13 | `0x440970` | **CBRANCH** | `` | `(ram, 0x4409e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x440970` | **COPY** | `(unique, 0x10000077, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 15 | `0x440974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 16 | `0x440978` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x440978` | **CBRANCH** | `` | `(ram, 0x4409e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x440978` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 19 | `0x44097c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 20 | `0x44097c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x440980` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x440980` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 23 | `0x440980` | **CAST** | `(unique, 0x10000093, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 24 | `0x440984` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49100, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 25 | `0x440988` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x440988` | **CBRANCH** | `` | `(ram, 0x4409e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x440988` | **COPY** | `(unique, 0x1000007f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 28 | `0x44098c` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x44098c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x44098c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x44098c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 32 | `0x44098c` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 33 | `0x44098c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 34 | `0x440990` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x440990` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 36 | `0x440990` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 37 | `0x440994` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 38 | `0x440998` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(unique, 0x100000ab, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 39 | `0x440998` | **FLOAT_ADD** | `(register, 0x50e4, 4)` | `(unique, 0x100000b7, 4), (register, 0x50a4, 4)` | Floating-point addition |
| 40 | `0x440998` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x440998` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x1000006f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x440998` | **INT_RIGHT** | `(unique, 0x1000006f, 8)` | `(unique, 0x100000af, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x440998` | **CAST** | `(unique, 0x100000ab, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 44 | `0x440998` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 45 | `0x440998` | **CAST** | `(unique, 0x100000b7, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 46 | `0x44099c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x100000bb, 4)` | Floating-point subtraction |
| 47 | `0x44099c` | **CAST** | `(unique, 0x100000bb, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 48 | `0x4409a0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 49 | `0x4409a0` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x50e4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 50 | `0x4409a0` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x5084, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 51 | `0x4409a4` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 52 | `0x4409a8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 53 | `0x4409a8` | **FLOAT_SUB** | `(register, 0x50c4, 4)` | `(register, 0x5084, 4), (register, 0x50c4, 4)` | Floating-point subtraction |
| 54 | `0x4409a8` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x4409a8` | **SUBPIECE** | `(register, 0x50c4, 4)` | `(register, 0x50c0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x4409ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 57 | `0x4409ac` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x4409b0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 59 | `0x4409b0` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x50c4, 4), (register, 0x50c4, 4)` | Floating-point multiplication |
| 60 | `0x4409b4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a4, 4)` | Floating-point addition |
| 61 | `0x4409b8` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 62 | `0x4409bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 63 | `0x4409c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 64 | `0x4409d4` | **CBRANCH** | `` | `(ram, 0x4409d8, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4409d4` | **BOOL_AND** | `(unique, 0x1000002d, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean AND |
| 66 | `0x4409d4` | **COPY** | `(unique, 0x10000083, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 67 | `0x4409dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x4409dc` | **CBRANCH** | `` | `(ram, 0x4409e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4409dc` | **COPY** | `(unique, 0x10000087, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 70 | `0x4409e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 8)` | Store value to memory address |
| 71 | `0x4409e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 72 | `0x4409e8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000007b, 4), (unique, 0x1000007f...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4409ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x13, 8)` | Integer inequality comparison (!=) |
| 74 | `0x4409f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4409f4` | **CBRANCH** | `` | `(ram, 0x440968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4409fc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x497423fe, 4)` | Floating-point equality comparison |
| 77 | `0x440a04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x440a04` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x101, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x5084, 4) | ? | — | 525 | 539 | 14 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 72 | 380 | 308 |
| uVar4 | (register, 0x5080, 4) | ? | — | 524 | 540 | 16 |
| CVar5 | (register, 0x5080, 8) | ? | — | 178 | 371 | 193 |
| pbVar2 | (unique, 0x23700, 8) | ? | — | 313 | 520 | 207 |
| pbVar2 | (unique, 0x23700, 8) | ? | — | 199 | 313 | 114 |
| pbVar2 | (register, 0x4050, 8) | ? | — | 43 | 313 | 270 |
| fVar3 | (unique, 0x10000077, 4) | ? | — | 456 | 527 | 71 |
| fVar3 | (unique, 0x1000007b, 4) | ? | — | 456 | 528 | 72 |
| fVar3 | (unique, 0x1000007f, 4) | ? | — | 456 | 529 | 73 |
| fVar3 | (unique, 0x10000083, 4) | ? | — | 456 | 530 | 74 |
| fVar3 | (unique, 0x10000087, 4) | ? | — | 456 | 531 | 75 |
| fVar3 | (register, 0x5040, 4) | ? | — | 455 | 530 | 75 |
| fVar3 | (register, 0x5040, 4) | ? | — | 2 | 455 | 453 |
| fVar3 | (register, 0x5040, 4) | ? | — | 455 | 491 | 36 |
| this | (register, 0x4000, 8) | ? | — | 516 | 519 | 3 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 182 | 312 | 130 |
| uVar1 | (register, 0x4040, 8) | ? | — | 36 | 312 | 276 |
| uVar1 | (register, 0x4040, 8) | ? | — | 12 | 312 | 300 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 109 | 531 | 422 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 92 | 99 | 7 |
| fVar9 | (register, 0x50c4, 4) | ? | — | 93 | 100 | 7 |
| vecOrigin | (register, 0x4008, 8) | ? | — | 68 | 68 | 0 |
| fScale | (register, 0x5000, 4) | ? | — | 13 | 13 | 0 |
| pvecObstruction | (register, 0x4010, 8) | ? | — | 172 | 178 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAdjustableHUD * | 1 |
| vecOrigin | CVector2D * | 1 |
| fScale | float | 1 |
| pvecObstruction | CVector2D * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar2 | (register, 0x4050, 8) | 0x440968 | LOAD@0x440974, PTRADD@0x440980, PTRADD@0x44098c, PTRADD@0x440990, PTRADD@0x4409f0 |
| fVar3 | (register, 0x5040, 4) | 0x440968 | COPY@0x440970, COPY@0x440978, COPY@0x440988, FLOAT_LESS@0x4409c4, COPY@0x4409d4 |
| fVar3 | (register, 0x5040, 4) | 0x4409e8 | MULTIEQUAL@0x440968, FLOAT_EQUAL@0x4409fc |
| uVar1 | (register, 0x4040, 8) | 0x440968 | INT_NOTEQUAL@0x44096c, INT_ADD@0x4409e8 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 67

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x44094c | — |
| block_1 | BlockNode | B1 | 0x440968 | — |
| block_2 | BlockNode | B2 | 0x440974 | — |
| block_3 | BlockNode | B3 | 0x44097c | — |
| block_4 | BlockNode | B4 | 0x44098c | — |
| block_5 | BlockNode | B5 | 0x4409d4 | — |
| block_6 | BlockNode | B6 | 0x4409e0 | — |
| block_7 | BlockNode | B7 | 0x4409e8 | — |
| block_8 | BlockNode | B8 | 0x4409f8 | — |
| stmt_0 | StmtNode | assignment | 0x440950 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x497423fe, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x440958 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x44095c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x440960 | 3 |
| expr_7 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x440960 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000037, 8), (const, 0x2d, 8) | — | — |
| stmt_10 | StmtNode | load | 0x440968 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x440968 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (unique, 0x1000008f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x440968 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x440968 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x440968 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x440968 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x528, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x440968 | 11 |
| expr_23 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x44096c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x440970 | 13 |
| expr_27 | ExprNode | None (ram, 0x4409e8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x440970 | 14 |
| expr_29 | ExprNode | (unique, 0x10000077, 4) (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | load | 0x440974 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x440978 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x440978 | 17 |
| expr_35 | ExprNode | None (ram, 0x4409e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x440978 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007b, 4) (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | load | 0x44097c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x44097c | 20 |
| expr_41 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x440980 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_44 | StmtNode | load | 0x440980 | 22 |
| expr_45 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x440980 | 23 |
| expr_47 | ExprNode | (unique, 0x10000093, 8) (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x440984 | 24 |
| expr_49 | ExprNode | (unique, 0x24900, 4) (unique, 0x49100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x440988 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x440988 | 26 |
| expr_53 | ExprNode | None (ram, 0x4409e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x440988 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007f, 4) (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x44098c | 28 |
| expr_57 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4050, 8), (const, 0xffffffffffffffdb, 8)... | — | — |
| stmt_58 | StmtNode | assignment | 0x44098c | 29 |
| expr_59 | ExprNode | (unique, 0x1000005f, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x44098c | 30 |
| expr_61 | ExprNode | (unique, 0x10000067, 8) (unique, 0xcb00, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x44098c | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_64 | StmtNode | load | 0x44098c | 32 |
| expr_65 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x44098c | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x440990 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe3, 8), (c... | — | — |
| stmt_70 | StmtNode | load | 0x440990 | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x440990 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x440994 | 37 |
| expr_75 | ExprNode | (register, 0x50c0, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x440998 | 38 |
| expr_77 | ExprNode | (register, 0x50e0, 4) (unique, 0x100000ab, 4), (register, 0x50a0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x440998 | 39 |
| expr_79 | ExprNode | (register, 0x50e4, 4) (unique, 0x100000b7, 4), (register, 0x50a4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x440998 | 40 |
| expr_81 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x440998 | 41 |
| expr_83 | ExprNode | (register, 0x50a4, 4) (unique, 0x1000006f, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x440998 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x100000af, 8), (const, 0x20, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x440998 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ab, 4) (register, 0x5080, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x440998 | 44 |
| expr_89 | ExprNode | (unique, 0x100000af, 8) (register, 0x50a0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x440998 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b7, 4) (register, 0x5084, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x44099c | 46 |
| expr_93 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x100000bb, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x44099c | 47 |
| expr_95 | ExprNode | (unique, 0x100000bb, 4) (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4409a0 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4409a0 | 49 |
| expr_99 | ExprNode | (register, 0x5084, 4) (register, 0x50e4, 4), (const, 0x3f000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4409a0 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 8) (register, 0x5084, 4), (register, 0x5080, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4409a4 | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4409a8 | 52 |
| expr_105 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4409a8 | 53 |
| expr_107 | ExprNode | (register, 0x50c4, 4) (register, 0x5084, 4), (register, 0x50c4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4409a8 | 54 |
| expr_109 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4409a8 | 55 |
| expr_111 | ExprNode | (register, 0x50c4, 4) (register, 0x50c0, 8), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4409ac | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4409ac | 57 |
| expr_115 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4409b0 | 58 |
| expr_117 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4409b0 | 59 |
| expr_119 | ExprNode | (register, 0x50a4, 4) (register, 0x50c4, 4), (register, 0x50c4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4409b4 | 60 |
| expr_121 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4409b8 | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4409bc | 62 |
| expr_125 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4409c4 | 63 |
| expr_127 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x4409d4 | 64 |
| expr_129 | ExprNode | None (ram, 0x4409d8, 1), (unique, 0x1000002d, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4409d4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000002d, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4409d4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000083, 4) (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4409dc | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x4409dc | 68 |
| expr_137 | ExprNode | None (ram, 0x4409e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4409dc | 69 |
| expr_139 | ExprNode | (unique, 0x10000087, 4) (register, 0x50a0, 4) | — | — |
| stmt_140 | StmtNode | store | 0x4409e4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4409e8 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4409e8 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (unique, 0x10000077, 4), (unique, 0x1000007b, 4), (uniq... | — | — |
| stmt_146 | StmtNode | assignment | 0x4409ec | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x13, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4409f0 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4409f4 | 75 |
| expr_151 | ExprNode | None (ram, 0x440968, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4409fc | 76 |
| expr_153 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x497423fe, 4) | — | — |
| stmt_154 | StmtNode | return | 0x440a04 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x440a04 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (register, 0x101, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x440950 | (register, 0x5040, 4) = copy((const, 0x497423fe, 4)) | (register, 0x5040, 4) | (const, 0x497423fe, 4) | inferred |
| 1 | 0x440958 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x44095c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 3 | 0x440960 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 4 | 0x440960 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x2d, 8)) | (unique, 0x23700, 8) | (unique, 0x10000037, 8), (const, 0x2d, 8) | inferred |
| 5 | 0x440968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x440968 | (register, 0x4058, 8) = int_zext((unique, 0x1000008f, 4)) | (register, 0x4058, 8) | (unique, 0x1000008f, 4) | inferred |
| 7 | 0x440968 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x440968 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x440968 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 10 | 0x440968 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x528, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x528, 8) | inferred |
| 11 | 0x440968 | (unique, 0x1000008f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000008f, 4) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x44096c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4058, 8) | inferred |
| 13 | 0x440970 | if ((register, 0x108, 1)) goto (ram, 0x4409e8, 1) |  | (ram, 0x4409e8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x440970 | (unique, 0x10000077, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000077, 4) | (register, 0x5040, 4) | inferred |
| 15 | 0x440974 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 16 | 0x440978 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x440978 | if ((unique, 0x31500, 1)) goto (ram, 0x4409e8, 1) |  | (ram, 0x4409e8, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x440978 | (unique, 0x1000007b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000007b, 4) | (register, 0x5040, 4) | inferred |
| 19 | 0x44097c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 20 | 0x44097c | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x440980 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 22 | 0x440980 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 23 | 0x440980 | (unique, 0x10000093, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000093, 8) | (unique, 0xcb00, 8) | inferred |
| 24 | 0x440984 | (unique, 0x24900, 4) = int_and((unique, 0x49100, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x49100, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x440988 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 26 | 0x440988 | if ((unique, 0x31500, 1)) goto (ram, 0x4409e8, 1) |  | (ram, 0x4409e8, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x440988 | (unique, 0x1000007f, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000007f, 4) | (register, 0x5040, 4) | inferred |
| 28 | 0x44098c | (unique, 0x1000009b, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)) | (unique, 0x1000009b, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8) | inferred |
| 29 | 0x44098c | (unique, 0x1000005f, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x44098c | (unique, 0x10000067, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x4, 8)) | (unique, 0x10000067, 8) | (unique, 0xcb00, 8), (const, 0x4, 8) | inferred |
| 31 | 0x44098c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 32 | 0x44098c | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 33 | 0x44098c | (unique, 0xcb00, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000009b, 8) | inferred |
| 34 | 0x440990 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 35 | 0x440990 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 36 | 0x440990 | (unique, 0x100000a3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000a3, 8) | (unique, 0xcb00, 8) | inferred |
| 37 | 0x440994 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 38 | 0x440998 | (register, 0x50e0, 4) = float_add((unique, 0x100000ab, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (unique, 0x100000ab, 4), (register, 0x50a0, 4) | inferred |
| 39 | 0x440998 | (register, 0x50e4, 4) = float_add((unique, 0x100000b7, 4), (register, 0x50a4, 4)) | (register, 0x50e4, 4) | (unique, 0x100000b7, 4), (register, 0x50a4, 4) | inferred |
| 40 | 0x440998 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 41 | 0x440998 | (register, 0x50a4, 4) = subpiece((unique, 0x1000006f, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x1000006f, 8), (const, 0x0, 4) | inferred |
| 42 | 0x440998 | (unique, 0x1000006f, 8) = int_right((unique, 0x100000af, 8), (const, 0x20, 4)) | (unique, 0x1000006f, 8) | (unique, 0x100000af, 8), (const, 0x20, 4) | inferred |
| 43 | 0x440998 | (unique, 0x100000ab, 4) = cast((register, 0x5080, 4)) | (unique, 0x100000ab, 4) | (register, 0x5080, 4) | inferred |
| 44 | 0x440998 | (unique, 0x100000af, 8) = cast((register, 0x50a0, 8)) | (unique, 0x100000af, 8) | (register, 0x50a0, 8) | inferred |
| 45 | 0x440998 | (unique, 0x100000b7, 4) = cast((register, 0x5084, 4)) | (unique, 0x100000b7, 4) | (register, 0x5084, 4) | inferred |
| 46 | 0x44099c | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (unique, 0x100000bb, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x100000bb, 4) | inferred |
| 47 | 0x44099c | (unique, 0x100000bb, 4) = cast((register, 0x5080, 4)) | (unique, 0x100000bb, 4) | (register, 0x5080, 4) | inferred |
| 48 | 0x4409a0 | (register, 0x5080, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (const, 0x3f000000, 4) | inferred |
| 49 | 0x4409a0 | (register, 0x5084, 4) = float_mult((register, 0x50e4, 4), (const, 0x3f000000, 4)) | (register, 0x5084, 4) | (register, 0x50e4, 4), (const, 0x3f000000, 4) | inferred |
| 50 | 0x4409a0 | (register, 0x5080, 8) = piece((register, 0x5084, 4), (register, 0x5080, 4)) | (register, 0x5080, 8) | (register, 0x5084, 4), (register, 0x5080, 4) | inferred |
| 51 | 0x4409a4 | (register, 0x50a0, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 52 | 0x4409a8 | (register, 0x50c0, 4) = float_sub((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 53 | 0x4409a8 | (register, 0x50c4, 4) = float_sub((register, 0x5084, 4), (register, 0x50c4, 4)) | (register, 0x50c4, 4) | (register, 0x5084, 4), (register, 0x50c4, 4) | inferred |
| 54 | 0x4409a8 | (register, 0x50c0, 4) = subpiece((register, 0x50c0, 8), (const, 0x0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 8), (const, 0x0, 4) | inferred |
| 55 | 0x4409a8 | (register, 0x50c4, 4) = subpiece((register, 0x50c0, 8), (const, 0x4, 4)) | (register, 0x50c4, 4) | (register, 0x50c0, 8), (const, 0x4, 4) | inferred |
| 56 | 0x4409ac | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 57 | 0x4409ac | (register, 0x50e0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x4409b0 | (register, 0x50a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 59 | 0x4409b0 | (register, 0x50a4, 4) = float_mult((register, 0x50c4, 4), (register, 0x50c4, 4)) | (register, 0x50a4, 4) | (register, 0x50c4, 4), (register, 0x50c4, 4) | inferred |
| 60 | 0x4409b4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x50a4, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a4, 4) | inferred |
| 61 | 0x4409b8 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 62 | 0x4409bc | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 63 | 0x4409c4 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 64 | 0x4409d4 | if ((unique, 0x1000002d, 1)) goto (ram, 0x4409d8, 1) |  | (ram, 0x4409d8, 1), (unique, 0x1000002d, 1) | inferred |
| 65 | 0x4409d4 | (unique, 0x1000002d, 1) = bool_and((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x1000002d, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 66 | 0x4409d4 | (unique, 0x10000083, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000083, 4) | (register, 0x5040, 4) | inferred |
| 67 | 0x4409dc | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4409dc | if ((unique, 0x31600, 1)) goto (ram, 0x4409e8, 1) |  | (ram, 0x4409e8, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x4409dc | (unique, 0x10000087, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000087, 4) | (register, 0x50a0, 4) | inferred |
| 70 | 0x4409e4 | *((register, 0x4010, 8)) = (register, 0x5080, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 8) | exact |
| 71 | 0x4409e8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 72 | 0x4409e8 | (register, 0x5040, 4) = phi((unique, 0x10000077, 4), (unique, 0x1000007b, 4), (unique, 0x1000007f, 4), (unique, 0x10000083, 4), (unique, 0x10000087, 4), (unique, 0x10000087, 4)) | (register, 0x5040, 4) | (unique, 0x10000077, 4), (unique, 0x1000007b, 4), (unique, 0x100000... | inferred |
| 73 | 0x4409ec | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x13, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x13, 8) | inferred |
| 74 | 0x4409f0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 75 | 0x4409f4 | if ((register, 0x108, 1)) goto (ram, 0x440968, 1) |  | (ram, 0x440968, 1), (register, 0x108, 1) | inferred |
| 76 | 0x4409fc | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x497423fe, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x497423fe, 4) | inferred |
| 77 | 0x440a04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x440a04 | (register, 0x4000, 1) = copy((register, 0x101, 1)) | (register, 0x4000, 1) | (register, 0x101, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x44094c\n0x440964"]
    BB1["Block 1\n0x440968\n0x440970"]
    BB2["Block 2\n0x440974\n0x440978"]
    BB3["Block 3\n0x44097c\n0x440988"]
    BB4["Block 4\n0x44098c\n0x4409d4"]
    BB5["Block 5\n0x4409d4\n0x4409dc"]
    BB6["Block 6\n0x4409e0\n0x4409e4"]
    BB7["Block 7\n0x4409e8\n0x4409f4"]
    BB8["Block 8\n0x4409f8\n0x440a04"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44094c | 0x440964 | 0 | 1 |
| 1 | 0x440968 | 0x440970 | 2 | 2 |
| 2 | 0x440974 | 0x440978 | 1 | 2 |
| 3 | 0x44097c | 0x440988 | 1 | 2 |
| 4 | 0x44098c | 0x4409d4 | 1 | 2 |
| 5 | 0x4409d4 | 0x4409dc | 1 | 2 |
| 6 | 0x4409e0 | 0x4409e4 | 1 | 1 |
| 7 | 0x4409e8 | 0x4409f4 | 6 | 2 |
| 8 | 0x4409f8 | 0x440a04 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x44094c\n0x440967"]
    BB1["Block 1\n0x440968\n0x440973"]
    BB2["Block 2\n0x440974\n0x44097b"]
    BB3["Block 3\n0x44097c\n0x44098b"]
    BB4["Block 4\n0x44098c\n0x4409db"]
    BB5["Block 5\n0x4409dc\n0x4409df"]
    BB6["Block 6\n0x4409e0\n0x4409e7"]
    BB7["Block 7\n0x4409e8\n0x4409f7"]
    BB8["Block 8\n0x4409f8\n0x440a07"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x44094c | 0x440967 | 7 |
| 1 | 0x440968 | 0x440973 | 3 |
| 2 | 0x440974 | 0x44097b | 2 |
| 3 | 0x44097c | 0x44098b | 4 |
| 4 | 0x44098c | 0x4409db | 20 |
| 5 | 0x4409dc | 0x4409df | 1 |
| 6 | 0x4409e0 | 0x4409e7 | 2 |
| 7 | 0x4409e8 | 0x4409f7 | 4 |
| 8 | 0x4409f8 | 0x440a07 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAdjustableHUD * |
| parameter | vecOrigin | CVector2D * |
| parameter | fScale | float |
| parameter | pvecObstruction | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e260` | — | — | INDIRECTION | No | Yes |
| `0x8a5bf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x839000` | — | CAdjustableHUD::IsValidPosition | CAdjustableHUD | DATA | Yes | Yes |

## Class Context: `CAdjustableHUD`

```mermaid
classDiagram
    class CAdjustableHUD {
        int m_nAdjustmentMode
        CRect m_RectOnFoot
        CRect m_RectInCar
        CRect m_RectCancel
        CRect m_RectSave
        Toggle()
        Draw()
        Update()
        GetTopAreaHeight()
        Toggle()
    }
    note "No inheritance relations found"
```

