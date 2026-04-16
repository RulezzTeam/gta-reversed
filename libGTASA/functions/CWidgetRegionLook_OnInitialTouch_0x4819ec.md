# Function: `OnInitialTouch`

> **Qualified Name:** `CWidgetRegionLook::OnInitialTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4819ec` |
| **Signature** | `void OnInitialTouch(CWidgetRegionLook * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionLook` |
| **Class** | `CWidgetRegionLook` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x4819ec` .. `0x481ac7` |

## Function Metadata

**Comment:**

WidgetRegionLook.cpp:141
DWARF DIE: 3de4b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OnInitialTouch(CWidgetRegionLook * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4819ec
 * Qualified namespace: CWidgetRegionLook
 * Class / struct (namespace): CWidgetRegionLook
 * Signature: void OnInitialTouch(CWidgetRegionLook * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OnInitialTouch @ 0x32ea40 | CWidget
 * CALLEE: IsTouchDown @ 0x31b010 | CTouchInterface
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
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
 * TYPE: CWidgetRegionLook * | CWidgetRegionLook
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CWidget * | CWidget
 */

/* WARNING: Struct "CWidgetRegionLook": ignoring multiple overlapping fields */
/* WidgetRegionLook.cpp:141
   DWARF DIE: 3de4b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OnInitialTouch(CWidgetRegionLook * this) */

void __thiscall CWidgetRegionLook::OnInitialTouch(CWidgetRegionLook *this)

{
  int nTouchIndex;
  bool bVar1;
  uint uVar2;
  CWidget *this_00;
  long lVar3;
  float fVar4;
  float fVar5;
  CVector2D CVar6;
  
  CWidget::OnInitialTouch((CWidget *)this);
  nTouchIndex = (this->super_CWidgetRegion).super_CWidget.m_nTouchIndex;
  (this->super_CWidgetRegion).super_CWidget.field_0xa5 = 0;
  bVar1 = CTouchInterface::IsTouchDown(nTouchIndex);
  if (bVar1) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int ndx@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CWidget * pWidget@[???] */
      this_00 = CTouchInterface::m_pWidgets[lVar3];
      if (((this_00 != (CWidget *)0x0) &&
          (uVar2 = (*this_00->_vptr_CWidget[9])(this_00), (uVar2 & 1) != 0)) &&
         (bVar1 = CWidget::GetEnabled(this_00), bVar1)) {
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: float fBSquared@[???]
                       Unresolved local var: float fASquared@[???] */
        CVar6 = CTouchInterface::GetTouchPosition
                          ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
        fVar5 = CVar6.x - ((this_00->m_RectScreen).left + (this_00->m_RectScreen).right) * 0.5;
        CVar6 = CTouchInterface::GetTouchPosition
                          ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
        fVar4 = CVar6.y - ((this_00->m_RectScreen).top + (this_00->m_RectScreen).bottom) * 0.5;
                    /* Begin: inline float Width(CRect * this) */
        if (SQRT(fVar4 * fVar4 + fVar5 * fVar5) <
            ABS((this_00->m_RectScreen).right - (this_00->m_RectScreen).left)) {
          (this->super_CWidgetRegion).super_CWidget.field_0xa5 = 1;
          return;
        }
      }
      bVar1 = lVar3 < 0xbd;
      lVar3 = lVar3 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x481a04` | **CALL** | `` | `(ram, 0x32ea40, 8), (unique, 0x100001c0, 8)` | Direct function call |
| 1 | `0x481a04` | **CAST** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x481a08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x481a08` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x481a08` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x481a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x481a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x481a0c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x481a0c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x481a0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000120, 8), (const, 0xa5, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x481a10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (unique, 0x48f00, 4)` | Direct function call |
| 11 | `0x481a14` | **CBRANCH** | `` | `(ram, 0x481aa8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x481a20` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x481a24` | **COPY** | `(unique, 0x100001b0, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 14 | `0x481a28` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x481a28` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100001b0, 8), (unique, 0x100001b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x481a28` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x481a28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000048, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x481a2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x481a2c` | **CBRANCH** | `` | `(ram, 0x481a9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x481a30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 21 | `0x481a30` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x481a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x481a38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x481a3c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x481a40` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 26 | `0x481a40` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x481a40` | **CBRANCH** | `` | `(ram, 0x481a9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x481a48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (register, 0x40a0, 8)` | Direct function call |
| 29 | `0x481a4c` | **CBRANCH** | `` | `(ram, 0x481a9c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x481a50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x481a50` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x481a50` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x481a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x481a54` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 35 | `0x481a54` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x481a58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 37 | `0x481a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x481a58` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x481a5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x481a5c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x481a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x481a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x481a60` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x481a60` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x481a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x481a64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 47 | `0x481a68` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 48 | `0x481a68` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 49 | `0x481a6c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 50 | `0x481a6c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x481a70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 52 | `0x481a70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 53 | `0x481a70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x481a70` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x481a70` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x481a70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x481a74` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 58 | `0x481a74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x481a74` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x481a74` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x481a74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x481a74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x481a78` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 64 | `0x481a7c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 65 | `0x481a7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 66 | `0x481a80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 67 | `0x481a84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 68 | `0x481a88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 69 | `0x481a88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x481a8c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 71 | `0x481a90` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 72 | `0x481a94` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 73 | `0x481a98` | **CBRANCH** | `` | `(ram, 0x481abc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 74 | `0x481aa0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 75 | `0x481aa4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 8), (const, 0xbd, 8)` | Signed integer less-than (<) |
| 76 | `0x481aa4` | **CBRANCH** | `` | `(ram, 0x481a28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x481aa4` | **COPY** | `(unique, 0x100001b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 78 | `0x481ab8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x481ab8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x481ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 81 | `0x481ac0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x481ac0` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x481ac0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000178, 8), (const, 0xa5, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar6 | (VARIABLE, 0x0, 8) | ? | — | 87 | 250 | 163 |
| CVar6 | (VARIABLE, 0x0, 8) | ? | — | 111 | 251 | 140 |
| this | (register, 0x4000, 8) | ? | — | 836 | 883 | 47 |
| uVar2 | (register, 0x4000, 4) | ? | — | 69 | 71 | 2 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 196 | 197 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 40 | 45 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 77 | 82 | 5 |
| nTouchIndex | (unique, 0x48f00, 4) | ? | — | 33 | 40 | 7 |
| fVar5 | (register, 0x5120, 4) | ? | — | 109 | 153 | 44 |
| fVar4 | (register, 0x5020, 4) | ? | — | 142 | 143 | 1 |
| lVar3 | (unique, 0x100001b0, 8) | ? | — | 443 | 881 | 438 |
| lVar3 | (unique, 0x100001b8, 8) | ? | — | 443 | 882 | 439 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 192 | 840 | 648 |
| this_00 | (register, 0x40a0, 8) | ? | — | 59 | 856 | 797 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionLook * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x481a28 | PTRADD@0x481a28, INT_ADD@0x481aa0, INT_SLESS@0x481aa4 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 45

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4819ec | — |
| block_1 | BlockNode | B1 | 0x481a18 | — |
| block_2 | BlockNode | B2 | 0x481a28 | — |
| block_3 | BlockNode | B3 | 0x481a30 | — |
| block_4 | BlockNode | B4 | 0x481a44 | — |
| block_5 | BlockNode | B5 | 0x481a50 | — |
| block_6 | BlockNode | B6 | 0x481aa8 | — |
| block_7 | BlockNode | B7 | 0x481a9c | — |
| block_8 | BlockNode | B8 | 0x481aa8 | — |
| stmt_0 | StmtNode | call | 0x481a04 | 0 |
| expr_1 | ExprNode | None (ram, 0x32ea40, 8), (unique, 0x100001c0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x481a04 | 1 |
| expr_3 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x481a08 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x481a08 | 3 |
| expr_7 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x481a08 | 4 |
| expr_9 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x481a08 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x84, 8) | — | — |
| stmt_12 | StmtNode | store | 0x481a0c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x481a0c | 7 |
| expr_15 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x481a0c | 8 |
| expr_17 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x481a0c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000120, 8), (const, 0xa5, 8) | — | — |
| stmt_20 | StmtNode | call | 0x481a10 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x481a14 | 11 |
| expr_23 | ExprNode | None (ram, 0x481aa8, 1), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x481a20 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x481a24 | 13 |
| expr_27 | ExprNode | (unique, 0x100001b0, 8) (register, 0x40a8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x481a28 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x481a28 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001b0, 8), (unique, 0x100001b8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x481a28 | 16 |
| expr_33 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x481a28 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000048, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x481a2c | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x481a2c | 19 |
| expr_39 | ExprNode | None (ram, 0x481a9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x481a30 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x481a30 | 21 |
| expr_43 | ExprNode | (unique, 0x10000078, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x481a38 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x481a38 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x481a3c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x481a40 | 25 |
| expr_51 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x481a40 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x481a40 | 27 |
| expr_55 | ExprNode | None (ram, 0x481a9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | call | 0x481a48 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (register, 0x40a0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x481a4c | 29 |
| expr_59 | ExprNode | None (ram, 0x481a9c, 1), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | load | 0x481a50 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x481a50 | 31 |
| expr_63 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x481a50 | 32 |
| expr_65 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x481a50 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8), (const, 0x84, 8) | — | — |
| stmt_68 | StmtNode | call | 0x481a54 | 34 |
| expr_69 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x481a54 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | load | 0x481a58 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x481a58 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x481a58 | 38 |
| expr_77 | ExprNode | (unique, 0x10000098, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x481a5c | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x481a5c | 40 |
| expr_81 | ExprNode | (unique, 0x100000a0, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x481a5c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x481a60 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x481a60 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x481a60 | 44 |
| expr_89 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x481a60 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8), (const, 0x84, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x481a64 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x481a68 | 47 |
| expr_95 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x481a68 | 48 |
| expr_97 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_98 | StmtNode | call | 0x481a6c | 49 |
| expr_99 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x481a6c | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | load | 0x481a70 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x481a70 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x481a70 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x481a70 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x481a70 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d0, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x481a70 | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d0, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x481a74 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_116 | StmtNode | load | 0x481a74 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x481a74 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e0, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x481a74 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f0, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x481a74 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x481a74 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f0, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x481a78 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x481a7c | 64 |
| expr_129 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x481a7c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x481a80 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x481a84 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x481a88 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x481a88 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x481a8c | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x481a90 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x481a94 | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x481a98 | 73 |
| expr_147 | ExprNode | None (ram, 0x481abc, 1), (register, 0x100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x481aa0 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x481aa4 | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (register, 0x40a8, 8), (const, 0xbd, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x481aa4 | 76 |
| expr_153 | ExprNode | None (ram, 0x481a28, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x481aa4 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | return | 0x481ab8 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | return | 0x481ab8 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x481ac0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x481ac0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x481ac0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x481ac0 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000178, 8), (const, 0xa5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x481a04 | (ram, 0x32ea40, 8)((unique, 0x100001c0, 8)) |  | (ram, 0x32ea40, 8), (unique, 0x100001c0, 8) | inferred |
| 1 | 0x481a04 | (unique, 0x100001c0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x481a08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x481a08 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x481a08 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 5 | 0x481a08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x84, 8) | inferred |
| 6 | 0x481a0c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x481a0c | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x481a0c | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 9 | 0x481a0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000120, 8), (const, 0xa5, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000120, 8), (const, 0xa5, 8) | inferred |
| 10 | 0x481a10 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (unique, 0x48f00, 4) | inferred |
| 11 | 0x481a14 | if ((register, 0x4000, 1)) goto (ram, 0x481aa8, 1) |  | (ram, 0x481aa8, 1), (register, 0x4000, 1) | inferred |
| 12 | 0x481a20 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x481a24 | (unique, 0x100001b0, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100001b0, 8) | (register, 0x40a8, 8) | inferred |
| 14 | 0x481a28 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x481a28 | (register, 0x40a8, 8) = phi((unique, 0x100001b0, 8), (unique, 0x100001b8, 8)) | (register, 0x40a8, 8) | (unique, 0x100001b0, 8), (unique, 0x100001b8, 8) | inferred |
| 16 | 0x481a28 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 17 | 0x481a28 | (unique, 0xe300, 8) = ptradd((unique, 0x10000048, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000048, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 18 | 0x481a2c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x481a2c | if ((unique, 0x31600, 1)) goto (ram, 0x481a9c, 1) |  | (ram, 0x481a9c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x481a30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 21 | 0x481a30 | (unique, 0x10000078, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x481a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x481a38 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 24 | 0x481a3c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 25 | 0x481a40 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 26 | 0x481a40 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x481a40 | if ((unique, 0x30c00, 1)) goto (ram, 0x481a9c, 1) |  | (ram, 0x481a9c, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x481a48 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (register, 0x40a0, 8) | inferred |
| 29 | 0x481a4c | if ((register, 0x4000, 1)) goto (ram, 0x481a9c, 1) |  | (ram, 0x481a9c, 1), (register, 0x4000, 1) | inferred |
| 30 | 0x481a50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x481a50 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x481a50 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 33 | 0x481a50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8), (const, 0x84, 8) | inferred |
| 34 | 0x481a54 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 35 | 0x481a54 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 36 | 0x481a58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 37 | 0x481a58 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x481a58 | (unique, 0x10000098, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x481a5c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x481a5c | (unique, 0x100000a0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2c, 8)) | (unique, 0x100000a0, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 41 | 0x481a5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 42 | 0x481a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x481a60 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x481a60 | (unique, 0x10000150, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x481a60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8), (const, 0x84, 8) | inferred |
| 46 | 0x481a64 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x481a68 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 48 | 0x481a68 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 49 | 0x481a6c | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 50 | 0x481a6c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 51 | 0x481a70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 52 | 0x481a70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 53 | 0x481a70 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 54 | 0x481a70 | (unique, 0x100000c8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x481a70 | (unique, 0x100000d0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2c, 8)) | (unique, 0x100000d0, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 56 | 0x481a70 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d0, 8), (const, 0x4, 8) | inferred |
| 57 | 0x481a74 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 58 | 0x481a74 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x481a74 | (unique, 0x100000e0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2c, 8)) | (unique, 0x100000e0, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 60 | 0x481a74 | (unique, 0x100000f0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2c, 8)) | (unique, 0x100000f0, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 61 | 0x481a74 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 62 | 0x481a74 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f0, 8), (const, 0xc, 8) | inferred |
| 63 | 0x481a78 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x481a7c | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 65 | 0x481a7c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 66 | 0x481a80 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x481a84 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x481a88 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 69 | 0x481a88 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x481a8c | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 71 | 0x481a90 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 72 | 0x481a94 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x481a98 | if ((register, 0x100, 1)) goto (ram, 0x481abc, 1) |  | (ram, 0x481abc, 1), (register, 0x100, 1) | inferred |
| 74 | 0x481aa0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 75 | 0x481aa4 | (unique, 0x2400, 1) = int_sless((register, 0x40a8, 8), (const, 0xbd, 8)) | (unique, 0x2400, 1) | (register, 0x40a8, 8), (const, 0xbd, 8) | inferred |
| 76 | 0x481aa4 | if ((unique, 0x2400, 1)) goto (ram, 0x481a28, 1) |  | (ram, 0x481a28, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x481aa4 | (unique, 0x100001b8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b8, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x481ab8 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x481ab8 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x481ac0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 81 | 0x481ac0 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x481ac0 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 83 | 0x481ac0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000178, 8), (const, 0xa5, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000178, 8), (const, 0xa5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4819ec\n0x481a14"]
    BB1["Block 1\n0x481a18\n0x481a24"]
    BB2["Block 2\n0x481a28\n0x481a2c"]
    BB3["Block 3\n0x481a30\n0x481a40"]
    BB4["Block 4\n0x481a44\n0x481a4c"]
    BB5["Block 5\n0x481a50\n0x481a98"]
    BB6["Block 6\n0x481aa8\n0x481ac4"]
    BB7["Block 7\n0x481a9c\n0x481aa4"]
    BB8["Block 8\n0x481aa8\n0x481ab8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4819ec | 0x481a14 | 0 | 2 |
| 1 | 0x481a18 | 0x481a24 | 1 | 1 |
| 2 | 0x481a28 | 0x481a2c | 2 | 2 |
| 3 | 0x481a30 | 0x481a40 | 1 | 2 |
| 4 | 0x481a44 | 0x481a4c | 1 | 2 |
| 5 | 0x481a50 | 0x481a98 | 1 | 2 |
| 6 | 0x481aa8 | 0x481ac4 | 1 | 0 |
| 7 | 0x481a9c | 0x481aa4 | 4 | 2 |
| 8 | 0x481aa8 | 0x481ab8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4819ec\n0x481a17"]
    BB1["Block 1\n0x481a18\n0x481a27"]
    BB2["Block 2\n0x481a28\n0x481a2f"]
    BB3["Block 3\n0x481a30\n0x481a43"]
    BB4["Block 4\n0x481a44\n0x481a4f"]
    BB5["Block 5\n0x481a50\n0x481a9b"]
    BB6["Block 6\n0x481a9c\n0x481aa7"]
    BB7["Block 7\n0x481aa8\n0x481abb"]
    BB8["Block 8\n0x481abc\n0x481ac7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4819ec | 0x481a17 | 11 |
| 1 | 0x481a18 | 0x481a27 | 4 |
| 2 | 0x481a28 | 0x481a2f | 2 |
| 3 | 0x481a30 | 0x481a43 | 5 |
| 4 | 0x481a44 | 0x481a4f | 3 |
| 5 | 0x481a50 | 0x481a9b | 19 |
| 6 | 0x481a9c | 0x481aa7 | 3 |
| 7 | 0x481aa8 | 0x481abb | 5 |
| 8 | 0x481abc | 0x481ac7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionLook * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ea40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    OnInitialTouch["OnInitialTouch"]
    OnInitialTouch_callee["OnInitialTouch"]
    OnInitialTouch -->|"call"| OnInitialTouch_callee
    IsTouchDown_callee["IsTouchDown"]
    OnInitialTouch -->|"call"| IsTouchDown_callee
    None_callee[""]
    OnInitialTouch --->|"indirect"| None_callee
    GetEnabled_callee["GetEnabled"]
    OnInitialTouch -->|"call"| GetEnabled_callee
    GetTouchPosition_callee["GetTouchPosition"]
    OnInitialTouch -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    OnInitialTouch -->|"call"| GetTouchPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OnInitialTouch` | `CWidget` | `0x32ea40` | `0x481a04` | No | Yes | OnInitialTouch |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x481a10` | No | Yes | IsTouchDown |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x481a3c` | Yes | No |  |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x481a48` | No | Yes | GetEnabled |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x481a54` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x481a6c` | No | Yes | GetTouchPosition |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fdd0` | — | — | INDIRECTION | No | Yes |
| `0x8ace00` | — | — | DATA | No | Yes |
| `0x92a0f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetRegionLook::OnInitialTouch | CWidgetRegionLook | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionLook`

```mermaid
classDiagram
    class CWidgetRegionLook {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionLook()
        CWidgetRegionLook()
        virtual Update()
        virtual IsTouched()
        virtual OnInitialTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a038`
