# Function: `GetPinchDistance`

> **Qualified Name:** `CWidget::GetPinchDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x472c80` |
| **Signature** | `float GetPinchDistance(CWidget * this)` |
| **Return Type** | `float` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x472c80` .. `0x472d77` |

## Function Metadata

**Comment:**

Widget.cpp:451
DWARF DIE: 3078c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetPinchDistance(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x472c80
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: float GetPinchDistance(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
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
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 */

/* Widget.cpp:451
   DWARF DIE: 3078c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetPinchDistance(CWidget * this) */

float __thiscall CWidget::GetPinchDistance(CWidget *this)

{
  int iVar1;
  bool bVar2;
  uint nTouchIndex;
  int iVar3;
  float fVar4;
  float fVar5;
  CVector2D CVar6;
  CVector2D CVar7;
  
                    /* Unresolved local var: int[2] nActiveTouches@[???]
                       Unresolved local var: float fCurrentMag@[???]
                       Unresolved local var: CWidget * pWidget@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint i@[???] */
  bVar2 = m_pPinchZoomWidget != m_pInitialTouchWidget[0];
  iVar1 = 1;
  if (bVar2) {
    iVar1 = -1;
  }
  if (m_pPinchZoomWidget != m_pInitialTouchWidget[1]) {
    iVar1 = -1;
  }
  nTouchIndex = (uint)bVar2;
  if (m_pPinchZoomWidget != m_pInitialTouchWidget[1]) {
    nTouchIndex = -(uint)bVar2;
  }
  iVar3 = iVar1;
  if (m_pPinchZoomWidget == m_pInitialTouchWidget[2]) {
    if (nTouchIndex == 0xffffffff) {
      nTouchIndex = 2;
    }
    else {
      iVar3 = 2;
      if (iVar1 != -1) {
        iVar3 = iVar1;
      }
    }
  }
  iVar1 = iVar3;
  if (m_pPinchZoomWidget == m_pInitialTouchWidget[3]) {
    if (nTouchIndex == 0xffffffff) {
      nTouchIndex = 3;
    }
    else {
      iVar1 = 3;
      if (iVar3 != -1) {
        iVar1 = iVar3;
      }
    }
  }
  if ((iVar1 == -1) || (nTouchIndex == 0xffffffff)) {
    fVar4 = 0.0;
  }
  else {
    CVar6 = CTouchInterface::GetTouchPosition(nTouchIndex);
    CVar7 = CTouchInterface::GetTouchPosition(iVar1);
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
    fVar5 = CVar6.y - CVar7.y;
    fVar4 = CVar6.x - CVar7.x;
                    /* Begin: inline float Magnitude(CVector2D * this) */
                    /* Begin: inline float Sqrt(float f) */
    fVar4 = SQRT(fVar5 * fVar5 + fVar4 * fVar4);
  }
  return fVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x472cb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e00, 8)` | Integer inequality comparison (!=) |
| 1 | `0x472cb8` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x472cb8` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 3 | `0x472cbc` | **COPY** | `(unique, 0x39c00, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4 | `0x472cbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x472cbc` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000067, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x472cbc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x472cbc` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 8 | `0x472cbc` | **COPY** | `(unique, 0x10000067, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 9 | `0x472cc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e08, 8)` | Integer inequality comparison (!=) |
| 10 | `0x472cc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x472cc4` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 12 | `0x472cc4` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x39c00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x472cc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x472cc8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000006b, 4), (unique, 0x1000006f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x472cc8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x472cc8` | **COPY** | `(unique, 0x1000006b, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 17 | `0x472cc8` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x3be00, 4)` | Direct copy/assignment of a value |
| 18 | `0x472ccc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e10, 8)` | Integer equality comparison (==) |
| 19 | `0x472cd0` | **CBRANCH** | `` | `(ram, 0x472cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x472cd0` | **COPY** | `(unique, 0x10000073, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 21 | `0x472cd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 22 | `0x472cdc` | **CBRANCH** | `` | `(ram, 0x472cec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x472ce0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 24 | `0x472ce4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x472ce4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 26 | `0x472ce4` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 27 | `0x472ce4` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 28 | `0x472cec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 29 | `0x472cf0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000073, 4), (unique, 0x1000007b...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x472cf0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4), (register, 0x4000, 4), (unique, 0x3b200, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x472cf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e18, 8)` | Integer equality comparison (==) |
| 32 | `0x472cf8` | **CBRANCH** | `` | `(ram, 0x472d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x472cf8` | **COPY** | `(unique, 0x1000008f, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 34 | `0x472d04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000005c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 35 | `0x472d08` | **CBRANCH** | `` | `(ram, 0x472d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x472d0c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x1000005c, 4)` | Direct function call |
| 37 | `0x472d0c` | **INDIRECT** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x472d0c` | **INDIRECT** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x472d0c` | **INDIRECT** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x472d0c` | **INDIRECT** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x472d0c` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x472d1c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x10000058, 4)` | Direct function call |
| 43 | `0x472d1c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x472d1c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x472d1c` | **INDIRECT** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x472d1c` | **INDIRECT** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x472d1c` | **INDIRECT** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x472d1c` | **INDIRECT** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x472d1c` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x472d20` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 51 | `0x472d20` | **SUBPIECE** | `(register, 0x5120, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x472d24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 53 | `0x472d24` | **SUBPIECE** | `(register, 0x5100, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x472d28` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 55 | `0x472d2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 56 | `0x472d2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x472d30` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 58 | `0x472d34` | **BRANCH** | `` | `(ram, 0x472d68, 1)` | Unconditional jump to target address |
| 59 | `0x472d38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 60 | `0x472d3c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 61 | `0x472d40` | **CBRANCH** | `` | `(ram, 0x472d58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x472d44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 63 | `0x472d48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x472d48` | **COPY** | `(unique, 0x10000083, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 65 | `0x472d48` | **COPY** | `(unique, 0x10000087, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 66 | `0x472d4c` | **INT_EQUAL** | `(unique, 0x10000057, 1)` | `(unique, 0x10000058, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 67 | `0x472d50` | **CBRANCH** | `` | `(ram, 0x472d04, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 68 | `0x472d50` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4), (unique, 0x1000008f...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x472d50` | **MULTIEQUAL** | `(unique, 0x1000005c, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x59b00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x472d58` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 71 | `0x472d64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x472d68` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x472d68` | **MULTIEQUAL** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8), (ram, 0x9d8e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x472d68` | **MULTIEQUAL** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8), (ram, 0x9d8e08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x472d68` | **MULTIEQUAL** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8), (ram, 0x9d8e10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x472d68` | **MULTIEQUAL** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8), (ram, 0x9d8e18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x472d68` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x472d74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 79 | `0x472d74` | **COPY** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8)` | Direct copy/assignment of a value |
| 80 | `0x472d74` | **COPY** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8)` | Direct copy/assignment of a value |
| 81 | `0x472d74` | **COPY** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8)` | Direct copy/assignment of a value |
| 82 | `0x472d74` | **COPY** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8)` | Direct copy/assignment of a value |
| 83 | `0x472d74` | **COPY** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar7 | (VARIABLE, 0x0, 8) | ? | — | 158 | 273 | 115 |
| CVar6 | (VARIABLE, 0x0, 8) | ? | — | 149 | 470 | 321 |
| iVar3 | (unique, 0x10000073, 4) | ? | — | 486 | 553 | 67 |
| iVar3 | (unique, 0x1000007b, 4) | ? | — | 486 | 555 | 69 |
| iVar3 | (unique, 0x1000007f, 4) | ? | — | 486 | 556 | 70 |
| iVar3 | (register, 0x4098, 4) | ? | — | 228 | 560 | 332 |
| nTouchIndex | (unique, 0x3b200, 4) | ? | — | 92 | 491 | 399 |
| nTouchIndex | (unique, 0x59b00, 4) | ? | — | 251 | 545 | 294 |
| nTouchIndex | (unique, 0x1000005c, 4) | ? | — | 142 | 545 | 403 |
| nTouchIndex | (unique, 0x1000006b, 4) | ? | — | 299 | 551 | 252 |
| nTouchIndex | (unique, 0x1000006f, 4) | ? | — | 299 | 552 | 253 |
| nTouchIndex | (register, 0x4000, 4) | ? | — | 214 | 545 | 331 |
| nTouchIndex | (register, 0x4000, 4) | ? | — | 491 | 494 | 3 |
| fVar5 | (register, 0x5020, 4) | ? | — | 159 | 169 | 10 |
| fVar4 | (register, 0x5000, 4) | ? | — | 202 | 430 | 228 |
| fVar4 | (register, 0x5000, 4) | ? | — | 176 | 430 | 254 |
| fVar4 | (register, 0x5000, 4) | ? | — | 204 | 430 | 226 |
| fVar4 | (register, 0x5000, 4) | ? | — | 164 | 174 | 10 |
| bVar2 | (register, 0x108, 1) | ? | — | 40 | 382 | 342 |
| iVar1 | (unique, 0x39c00, 4) | ? | — | 292 | 300 | 8 |
| iVar1 | (unique, 0x3cc00, 4) | ? | — | 104 | 556 | 452 |
| iVar1 | (unique, 0x3cc00, 4) | ? | — | 70 | 300 | 230 |
| iVar1 | (unique, 0x10000058, 4) | ? | — | 158 | 544 | 386 |
| iVar1 | (unique, 0x10000063, 4) | ? | — | 292 | 549 | 257 |
| iVar1 | (unique, 0x10000067, 4) | ? | — | 292 | 550 | 258 |
| iVar1 | (unique, 0x10000083, 4) | ? | — | 544 | 557 | 13 |
| iVar1 | (unique, 0x10000087, 4) | ? | — | 544 | 558 | 14 |
| iVar1 | (unique, 0x1000008f, 4) | ? | — | 544 | 560 | 16 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4098, 4) | 0x472cf0 | COPY@0x472cf8, INT_NOTEQUAL@0x472d44, COPY@0x472d48 |
| nTouchIndex | (unique, 0x3b200, 4) | 0x472cc8 | INT_EQUAL@0x472cd4, MULTIEQUAL@0x472cf0, MULTIEQUAL@0x472cf0, MULTIEQUAL@0x472cf0 |
| nTouchIndex | (unique, 0x1000005c, 4) | 0x472d50 | INT_EQUAL@0x472d04, CALL@0x472d0c |
| nTouchIndex | (register, 0x4000, 4) | 0x472cf0 | INT_EQUAL@0x472d38, MULTIEQUAL@0x472d50, MULTIEQUAL@0x472d50, MULTIEQUAL@0x472d50 |
| fVar4 | (register, 0x5000, 4) | 0x472d68 | RETURN@0x472d74 |
| iVar1 | (unique, 0x39c00, 4) | 0x472cbc | MULTIEQUAL@0x472cc4 |
| iVar1 | (unique, 0x3cc00, 4) | 0x472cc4 | COPY@0x472cd0, INT_NOTEQUAL@0x472ce0, COPY@0x472ce4 |
| iVar1 | (unique, 0x10000058, 4) | 0x472d50 | INT_EQUAL@0x472d4c, CALL@0x472d1c |

### SSA Def-Use Graph

Nodes: 29 | Edges: 76

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x472c80 | — |
| block_1 | BlockNode | B1 | 0x472cbc | — |
| block_2 | BlockNode | B2 | 0x472cbc | — |
| block_3 | BlockNode | B3 | 0x472cc4 | — |
| block_4 | BlockNode | B4 | 0x472cc4 | — |
| block_5 | BlockNode | B5 | 0x472cc8 | — |
| block_6 | BlockNode | B6 | 0x472cc8 | — |
| block_7 | BlockNode | B7 | 0x472cd4 | — |
| block_8 | BlockNode | B8 | 0x472cec | — |
| block_9 | BlockNode | B9 | 0x472ce0 | — |
| block_10 | BlockNode | B10 | 0x472ce4 | — |
| block_11 | BlockNode | B11 | 0x472cf0 | — |
| block_12 | BlockNode | B12 | 0x472d38 | — |
| block_13 | BlockNode | B13 | 0x472d44 | — |
| block_14 | BlockNode | B14 | 0x472d48 | — |
| block_15 | BlockNode | B15 | 0x472d58 | — |
| block_16 | BlockNode | B16 | 0x472d50 | — |
| block_17 | BlockNode | B17 | 0x472d04 | — |
| block_18 | BlockNode | B18 | 0x472d64 | — |
| block_19 | BlockNode | B19 | 0x472d0c | — |
| block_20 | BlockNode | B20 | 0x472d68 | — |
| stmt_0 | StmtNode | assignment | 0x472cb0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e60, 8), (ram, 0x9d8e00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x472cb8 | 1 |
| expr_3 | ExprNode | (unique, 0x3bb00, 4) (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x472cb8 | 2 |
| expr_5 | ExprNode | (unique, 0x3be00, 4) (unique, 0x3bb00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x472cbc | 3 |
| expr_7 | ExprNode | (unique, 0x39c00, 4) (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x472cbc | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x472cbc | 5 |
| expr_11 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000063, 4), (unique, 0x10000067, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x472cbc | 6 |
| expr_13 | ExprNode | (register, 0x4058, 4) (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x472cbc | 7 |
| expr_15 | ExprNode | (unique, 0x10000063, 4) (unique, 0x39c00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x472cbc | 8 |
| expr_17 | ExprNode | (unique, 0x10000067, 4) (register, 0x4058, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x472cc0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e60, 8), (ram, 0x9d8e08, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x472cc4 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x472cc4 | 11 |
| expr_23 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x472cc4 | 12 |
| expr_25 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x39c00, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x472cc8 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x472cc8 | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000006b, 4), (unique, 0x1000006f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x472cc8 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x472cc8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006b, 4) (register, 0x4050, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x472cc8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006f, 4) (unique, 0x3be00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x472ccc | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e60, 8), (ram, 0x9d8e10, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x472cd0 | 19 |
| expr_39 | ExprNode | None (ram, 0x472cf0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x472cd0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000073, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x472cd4 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x472cdc | 22 |
| expr_45 | ExprNode | None (ram, 0x472cec, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x472ce0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x3cc00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x472ce4 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x472ce4 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x472ce4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007b, 4) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x472ce4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x472cec | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x472cf0 | 29 |
| expr_59 | ExprNode | (register, 0x4098, 4) (unique, 0x10000073, 4), (unique, 0x10000073, 4), (uniq... | — | — |
| stmt_60 | StmtNode | assignment | 0x472cf0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4), (register, 0x4000, 4), (unique, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x472cf4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e60, 8), (ram, 0x9d8e18, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x472cf8 | 32 |
| expr_65 | ExprNode | None (ram, 0x472d38, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x472cf8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008f, 4) (register, 0x4098, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x472d04 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x1000005c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x472d08 | 35 |
| expr_71 | ExprNode | None (ram, 0x472d64, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | call | 0x472d0c | 36 |
| expr_73 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x1000005c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x472d0c | 37 |
| expr_75 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8), (const, 0x95, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x472d0c | 38 |
| expr_77 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8), (const, 0x95, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x472d0c | 39 |
| expr_79 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8), (const, 0x95, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x472d0c | 40 |
| expr_81 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8), (const, 0x95, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x472d0c | 41 |
| expr_83 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x95, 4) | — | — |
| stmt_84 | StmtNode | call | 0x472d1c | 42 |
| expr_85 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x10000058, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x472d1c | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x472d1c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x472d1c | 45 |
| expr_91 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8), (const, 0x9e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x472d1c | 46 |
| expr_93 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8), (const, 0x9e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x472d1c | 47 |
| expr_95 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8), (const, 0x9e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x472d1c | 48 |
| expr_97 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8), (const, 0x9e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x472d1c | 49 |
| expr_99 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x9e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x472d20 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x472d20 | 51 |
| expr_103 | ExprNode | (register, 0x5120, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x472d24 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x472d24 | 53 |
| expr_107 | ExprNode | (register, 0x5100, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x472d28 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x472d2c | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x472d2c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x472d30 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x472d34 | 58 |
| expr_117 | ExprNode | None (ram, 0x472d68, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x472d38 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x472d3c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x472d40 | 61 |
| expr_123 | ExprNode | None (ram, 0x472d58, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x472d44 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4098, 4), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x472d48 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x472d48 | 64 |
| expr_129 | ExprNode | (unique, 0x10000083, 4) (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x472d48 | 65 |
| expr_131 | ExprNode | (unique, 0x10000087, 4) (register, 0x4098, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x472d4c | 66 |
| expr_133 | ExprNode | (unique, 0x10000057, 1) (unique, 0x10000058, 4), (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x472d50 | 67 |
| expr_135 | ExprNode | None (ram, 0x472d04, 1), (unique, 0x10000057, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x472d50 | 68 |
| expr_137 | ExprNode | (unique, 0x10000058, 4) (unique, 0x10000083, 4), (unique, 0x10000087, 4), (un... | — | — |
| stmt_138 | StmtNode | assignment | 0x472d50 | 69 |
| expr_139 | ExprNode | (unique, 0x1000005c, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique... | — | — |
| stmt_140 | StmtNode | assignment | 0x472d58 | 70 |
| expr_141 | ExprNode | (unique, 0x59b00, 4) (const, 0x3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x472d64 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x472d68 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x472d68 | 73 |
| expr_147 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8), (ram, 0x9d8e00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x472d68 | 74 |
| expr_149 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8), (ram, 0x9d8e08, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x472d68 | 75 |
| expr_151 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8), (ram, 0x9d8e10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x472d68 | 76 |
| expr_153 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8), (ram, 0x9d8e18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x472d68 | 77 |
| expr_155 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | — | — |
| stmt_156 | StmtNode | return | 0x472d74 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x472d74 | 79 |
| expr_159 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x472d74 | 80 |
| expr_161 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x472d74 | 81 |
| expr_163 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x472d74 | 82 |
| expr_165 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x472d74 | 83 |
| expr_167 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x472cb0 | (register, 0x108, 1) = int_notequal((ram, 0x9d8e60, 8), (ram, 0x9d8e00, 8)) | (register, 0x108, 1) | (ram, 0x9d8e60, 8), (ram, 0x9d8e00, 8) | inferred |
| 1 | 0x472cb8 | (unique, 0x3bb00, 4) = int_zext((register, 0x108, 1)) | (unique, 0x3bb00, 4) | (register, 0x108, 1) | inferred |
| 2 | 0x472cb8 | (unique, 0x3be00, 4) = int_2comp((unique, 0x3bb00, 4)) | (unique, 0x3be00, 4) | (unique, 0x3bb00, 4) | inferred |
| 3 | 0x472cbc | (unique, 0x39c00, 4) = copy((const, 0x1, 4)) | (unique, 0x39c00, 4) | (const, 0x1, 4) | inferred |
| 4 | 0x472cbc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 5 | 0x472cbc | (unique, 0x39c00, 4) = phi((unique, 0x10000063, 4), (unique, 0x10000067, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000063, 4), (unique, 0x10000067, 4) | inferred |
| 6 | 0x472cbc | (register, 0x4058, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4058, 4) | (const, 0xffffffff, 4) | inferred |
| 7 | 0x472cbc | (unique, 0x10000063, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000063, 4) | (unique, 0x39c00, 4) | inferred |
| 8 | 0x472cbc | (unique, 0x10000067, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000067, 4) | (register, 0x4058, 4) | inferred |
| 9 | 0x472cc0 | (register, 0x108, 1) = int_notequal((ram, 0x9d8e60, 8), (ram, 0x9d8e08, 8)) | (register, 0x108, 1) | (ram, 0x9d8e60, 8), (ram, 0x9d8e08, 8) | inferred |
| 10 | 0x472cc4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x472cc4 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 12 | 0x472cc4 | (unique, 0x3cc00, 4) = phi((unique, 0x39c00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x39c00, 4), (unique, 0x3cc00, 4) | inferred |
| 13 | 0x472cc8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x472cc8 | (unique, 0x3b200, 4) = phi((unique, 0x1000006b, 4), (unique, 0x1000006f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000006b, 4), (unique, 0x1000006f, 4) | inferred |
| 15 | 0x472cc8 | (register, 0x4050, 4) = int_zext((register, 0x108, 1)) | (register, 0x4050, 4) | (register, 0x108, 1) | inferred |
| 16 | 0x472cc8 | (unique, 0x1000006b, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000006b, 4) | (register, 0x4050, 4) | inferred |
| 17 | 0x472cc8 | (unique, 0x1000006f, 4) = copy((unique, 0x3be00, 4)) | (unique, 0x1000006f, 4) | (unique, 0x3be00, 4) | inferred |
| 18 | 0x472ccc | (register, 0x108, 1) = int_equal((ram, 0x9d8e60, 8), (ram, 0x9d8e10, 8)) | (register, 0x108, 1) | (ram, 0x9d8e60, 8), (ram, 0x9d8e10, 8) | inferred |
| 19 | 0x472cd0 | if ((register, 0x108, 1)) goto (ram, 0x472cf0, 1) |  | (ram, 0x472cf0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x472cd0 | (unique, 0x10000073, 4) = copy((unique, 0x3cc00, 4)) | (unique, 0x10000073, 4) | (unique, 0x3cc00, 4) | inferred |
| 21 | 0x472cd4 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 22 | 0x472cdc | if ((register, 0x108, 1)) goto (ram, 0x472cec, 1) |  | (ram, 0x472cec, 1), (register, 0x108, 1) | inferred |
| 23 | 0x472ce0 | (register, 0x108, 1) = int_notequal((unique, 0x3cc00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3cc00, 4), (const, 0xffffffff, 4) | inferred |
| 24 | 0x472ce4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x472ce4 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 26 | 0x472ce4 | (unique, 0x1000007b, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000007b, 4) | (register, 0x4050, 4) | inferred |
| 27 | 0x472ce4 | (unique, 0x1000007f, 4) = copy((unique, 0x3cc00, 4)) | (unique, 0x1000007f, 4) | (unique, 0x3cc00, 4) | inferred |
| 28 | 0x472cec | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 29 | 0x472cf0 | (register, 0x4098, 4) = phi((unique, 0x10000073, 4), (unique, 0x10000073, 4), (unique, 0x1000007b, 4), (unique, 0x1000007f, 4)) | (register, 0x4098, 4) | (unique, 0x10000073, 4), (unique, 0x10000073, 4), (unique, 0x100000... | inferred |
| 30 | 0x472cf0 | (register, 0x4000, 4) = phi((unique, 0x3b200, 4), (register, 0x4000, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4), (register, 0x4000, 4), (unique, 0x3b200, 4), ... | inferred |
| 31 | 0x472cf4 | (register, 0x108, 1) = int_equal((ram, 0x9d8e60, 8), (ram, 0x9d8e18, 8)) | (register, 0x108, 1) | (ram, 0x9d8e60, 8), (ram, 0x9d8e18, 8) | inferred |
| 32 | 0x472cf8 | if ((register, 0x108, 1)) goto (ram, 0x472d38, 1) |  | (ram, 0x472d38, 1), (register, 0x108, 1) | inferred |
| 33 | 0x472cf8 | (unique, 0x1000008f, 4) = copy((register, 0x4098, 4)) | (unique, 0x1000008f, 4) | (register, 0x4098, 4) | inferred |
| 34 | 0x472d04 | (register, 0x108, 1) = int_equal((unique, 0x1000005c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x1000005c, 4), (const, 0xffffffff, 4) | inferred |
| 35 | 0x472d08 | if ((register, 0x108, 1)) goto (ram, 0x472d64, 1) |  | (ram, 0x472d64, 1), (register, 0x108, 1) | inferred |
| 36 | 0x472d0c | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x1000005c, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x1000005c, 4) | inferred |
| 37 | 0x472d0c | (ram, 0x9d8e00, 8) = indirect((ram, 0x9d8e00, 8), (const, 0x95, 4)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8), (const, 0x95, 4) | inferred |
| 38 | 0x472d0c | (ram, 0x9d8e08, 8) = indirect((ram, 0x9d8e08, 8), (const, 0x95, 4)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8), (const, 0x95, 4) | inferred |
| 39 | 0x472d0c | (ram, 0x9d8e10, 8) = indirect((ram, 0x9d8e10, 8), (const, 0x95, 4)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8), (const, 0x95, 4) | inferred |
| 40 | 0x472d0c | (ram, 0x9d8e18, 8) = indirect((ram, 0x9d8e18, 8), (const, 0x95, 4)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8), (const, 0x95, 4) | inferred |
| 41 | 0x472d0c | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x95, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x95, 4) | inferred |
| 42 | 0x472d1c | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x10000058, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x10000058, 4) | inferred |
| 43 | 0x472d1c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 44 | 0x472d1c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 45 | 0x472d1c | (ram, 0x9d8e00, 8) = indirect((ram, 0x9d8e00, 8), (const, 0x9e, 4)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8), (const, 0x9e, 4) | inferred |
| 46 | 0x472d1c | (ram, 0x9d8e08, 8) = indirect((ram, 0x9d8e08, 8), (const, 0x9e, 4)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8), (const, 0x9e, 4) | inferred |
| 47 | 0x472d1c | (ram, 0x9d8e10, 8) = indirect((ram, 0x9d8e10, 8), (const, 0x9e, 4)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8), (const, 0x9e, 4) | inferred |
| 48 | 0x472d1c | (ram, 0x9d8e18, 8) = indirect((ram, 0x9d8e18, 8), (const, 0x9e, 4)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8), (const, 0x9e, 4) | inferred |
| 49 | 0x472d1c | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x9e, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x9e, 4) | inferred |
| 50 | 0x472d20 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x472d20 | (register, 0x5120, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5120, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 52 | 0x472d24 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x472d24 | (register, 0x5100, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5100, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 54 | 0x472d28 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x472d2c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x472d2c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x472d30 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 58 | 0x472d34 | branch((ram, 0x472d68, 1)) |  | (ram, 0x472d68, 1) | inferred |
| 59 | 0x472d38 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 60 | 0x472d3c | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 61 | 0x472d40 | if ((register, 0x108, 1)) goto (ram, 0x472d58, 1) |  | (ram, 0x472d58, 1), (register, 0x108, 1) | inferred |
| 62 | 0x472d44 | (register, 0x108, 1) = int_notequal((register, 0x4098, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4098, 4), (const, 0xffffffff, 4) | inferred |
| 63 | 0x472d48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x472d48 | (unique, 0x10000083, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000083, 4) | (register, 0x4040, 4) | inferred |
| 65 | 0x472d48 | (unique, 0x10000087, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000087, 4) | (register, 0x4098, 4) | inferred |
| 66 | 0x472d4c | (unique, 0x10000057, 1) = int_equal((unique, 0x10000058, 4), (const, 0xffffffff, 4)) | (unique, 0x10000057, 1) | (unique, 0x10000058, 4), (const, 0xffffffff, 4) | inferred |
| 67 | 0x472d50 | if ((unique, 0x10000057, 1)) goto (ram, 0x472d04, 1) |  | (ram, 0x472d04, 1), (unique, 0x10000057, 1) | inferred |
| 68 | 0x472d50 | (unique, 0x10000058, 4) = phi((unique, 0x10000083, 4), (unique, 0x10000087, 4), (unique, 0x1000008f, 4), (unique, 0x1000008f, 4)) | (unique, 0x10000058, 4) | (unique, 0x10000083, 4), (unique, 0x10000087, 4), (unique, 0x100000... | inferred |
| 69 | 0x472d50 | (unique, 0x1000005c, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x59b00, 4), (register, 0x4000, 4)) | (unique, 0x1000005c, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x59b00, 4),... | inferred |
| 70 | 0x472d58 | (unique, 0x59b00, 4) = copy((const, 0x3, 4)) | (unique, 0x59b00, 4) | (const, 0x3, 4) | inferred |
| 71 | 0x472d64 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x472d68 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x472d68 | (ram, 0x9d8e00, 8) = phi((ram, 0x9d8e00, 8), (ram, 0x9d8e00, 8)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8), (ram, 0x9d8e00, 8) | inferred |
| 74 | 0x472d68 | (ram, 0x9d8e08, 8) = phi((ram, 0x9d8e08, 8), (ram, 0x9d8e08, 8)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8), (ram, 0x9d8e08, 8) | inferred |
| 75 | 0x472d68 | (ram, 0x9d8e10, 8) = phi((ram, 0x9d8e10, 8), (ram, 0x9d8e10, 8)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8), (ram, 0x9d8e10, 8) | inferred |
| 76 | 0x472d68 | (ram, 0x9d8e18, 8) = phi((ram, 0x9d8e18, 8), (ram, 0x9d8e18, 8)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8), (ram, 0x9d8e18, 8) | inferred |
| 77 | 0x472d68 | (ram, 0x9d8e60, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |
| 78 | 0x472d74 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 79 | 0x472d74 | (ram, 0x9d8e00, 8) = copy((ram, 0x9d8e00, 8)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8) | inferred |
| 80 | 0x472d74 | (ram, 0x9d8e08, 8) = copy((ram, 0x9d8e08, 8)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8) | inferred |
| 81 | 0x472d74 | (ram, 0x9d8e10, 8) = copy((ram, 0x9d8e10, 8)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8) | inferred |
| 82 | 0x472d74 | (ram, 0x9d8e18, 8) = copy((ram, 0x9d8e18, 8)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8) | inferred |
| 83 | 0x472d74 | (ram, 0x9d8e60, 8) = copy((ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x472c80\n0x472cbc"]
    BB1["Block 1\n0x472cbc\n0x472cbc"]
    BB2["Block 2\n0x472cbc\n0x472cc4"]
    BB3["Block 3\n0x472cc4\n0x472cc4"]
    BB4["Block 4\n0x472cc4\n0x472cc8"]
    BB5["Block 5\n0x472cc8\n0x472cc8"]
    BB6["Block 6\n0x472cc8\n0x472cd0"]
    BB7["Block 7\n0x472cd4\n0x472cdc"]
    BB8["Block 8\n0x472cec\n0x472cec"]
    BB9["Block 9\n0x472ce0\n0x472ce4"]
    BB10["Block 10\n0x472ce4\n0x472ce4"]
    BB11["Block 11\n0x472cf0\n0x472cf8"]
    BB12["Block 12\n0x472d38\n0x472d40"]
    BB13["Block 13\n0x472d44\n0x472d48"]
    BB14["Block 14\n0x472d48\n0x472d48"]
    BB15["Block 15\n0x472d58\n0x472d60"]
    BB16["Block 16\n0x472d50\n0x472d50"]
    BB17["Block 17\n0x472d04\n0x472d08"]
    BB18["Block 18\n0x472d64\n0x472d64"]
    BB19["Block 19\n0x472d0c\n0x472d34"]
    BB20["Block 20\n0x472d68\n0x472d74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x472c80 | 0x472cbc | 0 | 2 |
| 1 | 0x472cbc | 0x472cbc | 1 | 1 |
| 2 | 0x472cbc | 0x472cc4 | 2 | 2 |
| 3 | 0x472cc4 | 0x472cc4 | 1 | 1 |
| 4 | 0x472cc4 | 0x472cc8 | 2 | 2 |
| 5 | 0x472cc8 | 0x472cc8 | 1 | 1 |
| 6 | 0x472cc8 | 0x472cd0 | 2 | 2 |
| 7 | 0x472cd4 | 0x472cdc | 1 | 2 |
| 8 | 0x472cec | 0x472cec | 1 | 1 |
| 9 | 0x472ce0 | 0x472ce4 | 1 | 2 |
| 10 | 0x472ce4 | 0x472ce4 | 1 | 1 |
| 11 | 0x472cf0 | 0x472cf8 | 4 | 2 |
| 12 | 0x472d38 | 0x472d40 | 1 | 2 |
| 13 | 0x472d44 | 0x472d48 | 1 | 2 |
| 14 | 0x472d48 | 0x472d48 | 1 | 1 |
| 15 | 0x472d58 | 0x472d60 | 1 | 1 |
| 16 | 0x472d50 | 0x472d50 | 4 | 2 |
| 17 | 0x472d04 | 0x472d08 | 1 | 2 |
| 18 | 0x472d64 | 0x472d64 | 2 | 1 |
| 19 | 0x472d0c | 0x472d34 | 1 | 1 |
| 20 | 0x472d68 | 0x472d74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x472c80\n0x472cd3"]
    BB1["Block 1\n0x472cd4\n0x472cdf"]
    BB2["Block 2\n0x472ce0\n0x472ceb"]
    BB3["Block 3\n0x472cec\n0x472cef"]
    BB4["Block 4\n0x472cf0\n0x472cfb"]
    BB5["Block 5\n0x472cfc\n0x472d03"]
    BB6["Block 6\n0x472d04\n0x472d0b"]
    BB7["Block 7\n0x472d0c\n0x472d37"]
    BB8["Block 8\n0x472d38\n0x472d43"]
    BB9["Block 9\n0x472d44\n0x472d53"]
    BB10["Block 10\n0x472d54\n0x472d57"]
    BB11["Block 11\n0x472d58\n0x472d63"]
    BB12["Block 12\n0x472d64\n0x472d67"]
    BB13["Block 13\n0x472d68\n0x472d77"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x472c80 | 0x472cd3 | 21 |
| 1 | 0x472cd4 | 0x472cdf | 3 |
| 2 | 0x472ce0 | 0x472ceb | 3 |
| 3 | 0x472cec | 0x472cef | 1 |
| 4 | 0x472cf0 | 0x472cfb | 3 |
| 5 | 0x472cfc | 0x472d03 | 2 |
| 6 | 0x472d04 | 0x472d0b | 2 |
| 7 | 0x472d0c | 0x472d37 | 11 |
| 8 | 0x472d38 | 0x472d43 | 3 |
| 9 | 0x472d44 | 0x472d53 | 4 |
| 10 | 0x472d54 | 0x472d57 | 1 |
| 11 | 0x472d58 | 0x472d63 | 3 |
| 12 | 0x472d64 | 0x472d67 | 1 |
| 13 | 0x472d68 | 0x472d77 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 11 | 16 |
| 16 | 17 |
| 16 | 18 |
| 17 | 19 |
| 16 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetPinchDistance["GetPinchDistance"]
    GetTouchPosition_callee["GetTouchPosition"]
    GetPinchDistance -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    GetPinchDistance -->|"call"| GetTouchPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x472d0c` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x472d1c` | No | Yes | GetTouchPosition |

## Reference Graph

**Incoming:** 67 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f3c0` | — | — | INDIRECTION | No | Yes |
| `0x8aa478` | — | — | DATA | No | Yes |
| `0x926bf8` | — | — | DATA | No | Yes |
| `0x926d20` | — | — | DATA | No | Yes |
| `0x926e48` | — | — | DATA | No | Yes |
| `0x926f70` | — | — | DATA | No | Yes |
| `0x9270a0` | — | — | DATA | No | Yes |
| `0x927348` | — | — | DATA | No | Yes |
| `0x927470` | — | — | DATA | No | Yes |
| `0x927598` | — | — | DATA | No | Yes |
| `0x9276c0` | — | — | DATA | No | Yes |
| `0x9277e8` | — | — | DATA | No | Yes |
| `0x927910` | — | — | DATA | No | Yes |
| `0x927a38` | — | — | DATA | No | Yes |
| `0x927b60` | — | — | DATA | No | Yes |
| `0x927c88` | — | — | DATA | No | Yes |
| `0x927db0` | — | — | DATA | No | Yes |
| `0x927ed8` | — | — | DATA | No | Yes |
| `0x928000` | — | — | DATA | No | Yes |
| `0x928128` | — | — | DATA | No | Yes |
| `0x928250` | — | — | DATA | No | Yes |
| `0x928378` | — | — | DATA | No | Yes |
| `0x9284a0` | — | — | DATA | No | Yes |
| `0x9285c8` | — | — | DATA | No | Yes |
| `0x9286f0` | — | — | DATA | No | Yes |
| `0x928818` | — | — | DATA | No | Yes |
| `0x928940` | — | — | DATA | No | Yes |
| `0x928a68` | — | — | DATA | No | Yes |
| `0x928b90` | — | — | DATA | No | Yes |
| `0x928cb8` | — | — | DATA | No | Yes |
| `0x928de8` | — | — | DATA | No | Yes |
| `0x928f18` | — | — | DATA | No | Yes |
| `0x929048` | — | — | DATA | No | Yes |
| `0x929170` | — | — | DATA | No | Yes |
| `0x929298` | — | — | DATA | No | Yes |
| `0x9293c0` | — | — | DATA | No | Yes |
| `0x9294e8` | — | — | DATA | No | Yes |
| `0x929610` | — | — | DATA | No | Yes |
| `0x929738` | — | — | DATA | No | Yes |
| `0x929860` | — | — | DATA | No | Yes |
| `0x929988` | — | — | DATA | No | Yes |
| `0x929ab0` | — | — | DATA | No | Yes |
| `0x929bd8` | — | — | DATA | No | Yes |
| `0x929d00` | — | — | DATA | No | Yes |
| `0x929e28` | — | — | DATA | No | Yes |
| `0x929f50` | — | — | DATA | No | Yes |
| `0x92a078` | — | — | DATA | No | Yes |
| `0x92a1a0` | — | — | DATA | No | Yes |
| `0x92a2c8` | — | — | DATA | No | Yes |
| `0x92a3f0` | — | — | DATA | No | Yes |
| `0x92a518` | — | — | DATA | No | Yes |
| `0x92a640` | — | — | DATA | No | Yes |
| `0x92a768` | — | — | DATA | No | Yes |
| `0x92a890` | — | — | DATA | No | Yes |
| `0x92a9b8` | — | — | DATA | No | Yes |
| `0x92aae0` | — | — | DATA | No | Yes |
| `0x92ac08` | — | — | DATA | No | Yes |
| `0x92ad30` | — | — | DATA | No | Yes |
| `0x92ae58` | — | — | DATA | No | Yes |
| `0x92af80` | — | — | DATA | No | Yes |
| `0x92b0a8` | — | — | DATA | No | Yes |
| `0x92b1d0` | — | — | DATA | No | Yes |
| `0x92b2f8` | — | — | DATA | No | Yes |
| `0x92b420` | — | — | DATA | No | Yes |
| `0x92b548` | — | — | DATA | No | Yes |
| `0x92b670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidget::GetPinchDistance | CWidget | WRITE | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
