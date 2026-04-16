# Function: `OnInitialTouch`

> **Qualified Name:** `CWidgetList::OnInitialTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47a60c` |
| **Signature** | `void OnInitialTouch(CWidgetList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x47a60c` .. `0x47a727` |

## Function Metadata

**Comment:**

WidgetList.cpp:244
DWARF DIE: 380b58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OnInitialTouch(CWidgetList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47a60c
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: void OnInitialTouch(CWidgetList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OnInitialTouch @ 0x32ea40 | CWidget
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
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
 * TYPE: float | float
 * TYPE: CWidgetList * | CWidgetList
 * TYPE: int | int
 */

/* WidgetList.cpp:244
   DWARF DIE: 380b58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OnInitialTouch(CWidgetList * this) */

void __thiscall CWidgetList::OnInitialTouch(CWidgetList *this)

{
  int iVar1;
  int nTouchIndex;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  CVector2D CVar6;
  
  CWidget::OnInitialTouch(&this->super_CWidget);
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  if (this->m_nEntries < 1) {
    nTouchIndex = (this->super_CWidget).m_nTouchIndex;
  }
  else {
    nTouchIndex = (this->super_CWidget).m_nTouchIndex;
    fVar3 = (this->m_RectClient).bottom;
    fVar4 = (this->super_CWidget).m_RectScreen.bottom + 2.0;
    iVar2 = 0;
    do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CRect Rect@[???] */
      iVar1 = iVar2 + 1;
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
      if ((this->m_RectClient).left <= CWidget::m_vecTouchAnchor[nTouchIndex].x &&
          CWidget::m_vecTouchAnchor[nTouchIndex].x <= (this->m_RectClient).right) {
        fVar5 = fVar3 + (float)iVar2 * this->m_fRowHeight;
        if (fVar5 <= fVar4) {
          fVar5 = fVar4;
        }
                    /* Begin: inline float Min(float v1, float v2) */
        if ((fVar5 <= CWidget::m_vecTouchAnchor[nTouchIndex].y) &&
           (fVar5 = (float)NEON_fminnm(fVar3 + (float)iVar1 * this->m_fRowHeight,
                                       (this->super_CWidget).m_RectScreen.top + -2.0),
           CWidget::m_vecTouchAnchor[nTouchIndex].y <= fVar5)) {
          this->m_nSelectedItem = iVar2;
          break;
        }
      }
      iVar2 = iVar1;
    } while (iVar1 < this->m_nEntries);
  }
  CVar6 = CTouchInterface::GetTouchPosition(nTouchIndex);
  this->m_fLastTouchPositionY = CVar6.y;
  this->m_bScrolling = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47a61c` | **CALL** | `` | `(ram, 0x32ea40, 8), (unique, 0x10000177, 8)` | Direct function call |
| 1 | `0x47a61c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x47a628` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x47a628` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120c8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47a630` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 5 | `0x47a630` | **CBRANCH** | `` | `(ram, 0x47a6ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x47a644` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 7 | `0x47a644` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47a644` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47a64c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x47a64c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47a64c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x1000006f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47a64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47a650` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x47a650` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x47a650` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000007f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x47a650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47a654` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x47a654` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x47a654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008f, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47a654` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x47a654` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x47a658` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 23 | `0x47a658` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x47a658` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000009f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x47a670` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x47a670` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000003f, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x47a674` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 28 | `0x47a674` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(register, 0x4000, 8), (const, 0x120cc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x47a678` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 30 | `0x47a678` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x47a678` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x47a67c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000147, 8)` | Load value from memory address |
| 33 | `0x47a67c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x47a67c` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000047, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x47a67c` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100000ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x47a67c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x47a680` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x47a684` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 39 | `0x47a690` | **FLOAT_LESSEQUAL** | `(unique, 0x5a00, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 40 | `0x47a6a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 41 | `0x47a6a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 42 | `0x47a6a4` | **COPY** | `(unique, 0x1000016f, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 43 | `0x47a6a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x47a6a8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000016f, 4), (unique, 0x10000173, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x47a6ac` | **CBRANCH** | `` | `(ram, 0x47a6dc, 1), (unique, 0x10000034, 1)` | Conditional branch based on boolean condition |
| 46 | `0x47a6ac` | **BOOL_AND** | `(unique, 0x10000034, 1)` | `(register, 0x100, 1), (unique, 0x5a00, 1)` | Boolean AND |
| 47 | `0x47a6b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 48 | `0x47a6b4` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 49 | `0x47a6b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 50 | `0x47a6b8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x47a6bc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 52 | `0x47a6bc` | **CBRANCH** | `` | `(ram, 0x47a6c0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x47a6bc` | **COPY** | `(unique, 0x10000167, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 54 | `0x47a6bc` | **COPY** | `(unique, 0x1000016b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 55 | `0x47a6c0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000167, 4), (unique, 0x1000016b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x47a6c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 57 | `0x47a6c4` | **CBRANCH** | `` | `(ram, 0x47a6dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 58 | `0x47a6c8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 59 | `0x47a6cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 60 | `0x47a6cc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x47a6d0` | **CALLOTHER** | `(unique, 0x1000017f, 4)` | `(const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 62 | `0x47a6d0` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| 63 | `0x47a6d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 64 | `0x47a6d8` | **CBRANCH** | `` | `(ram, 0x47a6f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x47a6e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 66 | `0x47a6e4` | **CBRANCH** | `` | `(ram, 0x47a6a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x47a6e4` | **COPY** | `(unique, 0x10000173, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 68 | `0x47a6ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x47a6ec` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x47a6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d7, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x47a6f0` | **BRANCH** | `` | `(ram, 0x47a700, 1)` | Unconditional jump to target address |
| 72 | `0x47a6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 73 | `0x47a6fc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120d8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x47a700` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (register, 0x4000, 4)` | Direct function call |
| 75 | `0x47a700` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x47a700` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x4cd00, 4), (unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x47a714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 78 | `0x47a714` | **PTRSUB** | `(unique, 0x284300, 8)` | `(register, 0x4000, 8), (const, 0x120e8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x47a718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x47a718` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120ec, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x47a724` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar6 | (VARIABLE, 0x0, 8) | ? | — | 261 | 309 | 48 |
| fVar5 | (unique, 0x10000167, 4) | ? | — | 568 | 710 | 142 |
| fVar5 | (unique, 0x1000016b, 4) | ? | — | 568 | 711 | 143 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 568 | 629 | 61 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 197 | 710 | 513 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 245 | 715 | 470 |
| fVar4 | (register, 0x5040, 4) | ? | — | 163 | 711 | 548 |
| this | (register, 0x4000, 8) | ? | — | 674 | 714 | 40 |
| fVar3 | (register, 0x5000, 4) | ? | — | 75 | 230 | 155 |
| iVar2 | (unique, 0x1000016f, 4) | ? | — | 612 | 712 | 100 |
| iVar2 | (unique, 0x10000173, 4) | ? | — | 612 | 713 | 101 |
| iVar2 | (register, 0x4048, 4) | ? | — | 176 | 612 | 436 |
| nTouchIndex | (unique, 0x48f00, 4) | ? | — | 302 | 643 | 341 |
| nTouchIndex | (unique, 0x4cd00, 4) | ? | — | 71 | 709 | 638 |
| nTouchIndex | (register, 0x4000, 4) | ? | — | 261 | 643 | 382 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 176 | 713 | 537 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x50a0, 4) | 0x47a6c0 | FLOAT_LESSEQUAL@0x47a6c0 |
| iVar2 | (register, 0x4048, 4) | 0x47a6a8 | INT_ADD@0x47a6a8, INT2FLOAT@0x47a6b4, STORE@0x47a6fc |
| nTouchIndex | (register, 0x4000, 4) | 0x47a700 | CALL@0x47a700 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 53

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47a60c | — |
| block_1 | BlockNode | B1 | 0x47a6ec | — |
| block_2 | BlockNode | B2 | 0x47a634 | — |
| block_3 | BlockNode | B3 | 0x47a6a8 | — |
| block_4 | BlockNode | B4 | 0x47a6b0 | — |
| block_5 | BlockNode | B5 | 0x47a6bc | — |
| block_6 | BlockNode | B6 | 0x47a6c0 | — |
| block_7 | BlockNode | B7 | 0x47a6c8 | — |
| block_8 | BlockNode | B8 | 0x47a6f4 | — |
| block_9 | BlockNode | B9 | 0x47a6dc | — |
| block_10 | BlockNode | B10 | 0x47a700 | — |
| stmt_0 | StmtNode | call | 0x47a61c | 0 |
| expr_1 | ExprNode | None (ram, 0x32ea40, 8), (unique, 0x10000177, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47a61c | 1 |
| expr_3 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x47a628 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47a628 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x120c8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47a630 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x47a630 | 5 |
| expr_11 | ExprNode | None (ram, 0x47a6ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x47a644 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47a644 | 7 |
| expr_15 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47a644 | 8 |
| expr_17 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1a5b00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x47a64c | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47a64c | 10 |
| expr_21 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47a64c | 11 |
| expr_23 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x1000006f, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47a64c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010f, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | load | 0x47a650 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47a650 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47a650 | 15 |
| expr_31 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000007f, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47a650 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011f, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x47a654 | 17 |
| expr_35 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47a654 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47a654 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008f, 8), (const, 0x84, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47a654 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47a654 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_44 | StmtNode | load | 0x47a658 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47a658 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47a658 | 24 |
| expr_49 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000009f, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47a670 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47a670 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000003f, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_54 | StmtNode | load | 0x47a674 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47a674 | 28 |
| expr_57 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4000, 8), (const, 0x120cc, 8) | — | — |
| stmt_58 | StmtNode | load | 0x47a678 | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47a678 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47a678 | 31 |
| expr_63 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000bf, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x47a67c | 32 |
| expr_65 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000147, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47a67c | 33 |
| expr_67 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47a67c | 34 |
| expr_69 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000047, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x47a67c | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (unique, 0x100000ff, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x47a67c | 36 |
| expr_73 | ExprNode | (unique, 0x10000147, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x47a680 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47a684 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47a690 | 39 |
| expr_79 | ExprNode | (unique, 0x5a00, 1) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47a6a0 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x47a6a4 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xc0000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x47a6a4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000016f, 4) (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47a6a8 | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x47a6a8 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (unique, 0x1000016f, 4), (unique, 0x10000173, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x47a6ac | 45 |
| expr_91 | ExprNode | None (ram, 0x47a6dc, 1), (unique, 0x10000034, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x47a6ac | 46 |
| expr_93 | ExprNode | (unique, 0x10000034, 1) (register, 0x100, 1), (unique, 0x5a00, 1) | — | — |
| stmt_94 | StmtNode | load | 0x47a6b0 | 47 |
| expr_95 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x47a6b4 | 48 |
| expr_97 | ExprNode | (register, 0x50a0, 4) (register, 0x4048, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x47a6b8 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x47a6b8 | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x47a6bc | 51 |
| expr_103 | ExprNode | (unique, 0x177b00, 1) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x47a6bc | 52 |
| expr_105 | ExprNode | None (ram, 0x47a6c0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x47a6bc | 53 |
| expr_107 | ExprNode | (unique, 0x10000167, 4) (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x47a6bc | 54 |
| expr_109 | ExprNode | (unique, 0x1000016b, 4) (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47a6c0 | 55 |
| expr_111 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000167, 4), (unique, 0x1000016b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x47a6c0 | 56 |
| expr_113 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x47a6c4 | 57 |
| expr_115 | ExprNode | None (ram, 0x47a6dc, 1), (register, 0x100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x47a6c8 | 58 |
| expr_117 | ExprNode | (register, 0x50a0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x47a6cc | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47a6cc | 60 |
| expr_121 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | call | 0x47a6d0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000017f, 4) (const, 0xa9, 4), (register, 0x50a0, 4), (register, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x47a6d0 | 62 |
| expr_125 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000017f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x47a6d8 | 63 |
| expr_127 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x47a6d8 | 64 |
| expr_129 | ExprNode | None (ram, 0x47a6f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x47a6e4 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x47a6e4 | 66 |
| expr_133 | ExprNode | None (ram, 0x47a6a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x47a6e4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000173, 4) (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | load | 0x47a6ec | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x47a6ec | 69 |
| expr_139 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x47a6ec | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d7, 8), (const, 0x84, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x47a6f0 | 71 |
| expr_143 | ExprNode | None (ram, 0x47a700, 1) | — | — |
| stmt_144 | StmtNode | store | 0x47a6fc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x47a6fc | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x120d8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x47a700 | 74 |
| expr_149 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x47a700 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47a700 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (unique, 0x4cd00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_154 | StmtNode | store | 0x47a714 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47a714 | 78 |
| expr_157 | ExprNode | (unique, 0x284300, 8) (register, 0x4000, 8), (const, 0x120e8, 8) | — | — |
| stmt_158 | StmtNode | store | 0x47a718 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x47a718 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x120ec, 8) | — | — |
| stmt_162 | StmtNode | return | 0x47a724 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47a61c | (ram, 0x32ea40, 8)((unique, 0x10000177, 8)) |  | (ram, 0x32ea40, 8), (unique, 0x10000177, 8) | inferred |
| 1 | 0x47a61c | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x47a628 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x47a628 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120c8, 8) | inferred |
| 4 | 0x47a630 | (unique, 0x2b00, 1) = int_sless((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x47a630 | if ((unique, 0x2b00, 1)) goto (ram, 0x47a6ec, 1) |  | (ram, 0x47a6ec, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x47a644 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 7 | 0x47a644 | (unique, 0x1a5b00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 8 | 0x47a644 | (unique, 0x10000067, 8) = ptrsub((unique, 0x1a5b00, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x1a5b00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x47a64c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x47a64c | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x47a64c | (unique, 0x1000010f, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x2c, 8)) | (unique, 0x1000010f, 8) | (unique, 0x1000006f, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x47a64c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010f, 8), (const, 0xc, 8) | inferred |
| 13 | 0x47a650 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x47a650 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x47a650 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x2c, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000007f, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x47a650 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011f, 8), (const, 0x4, 8) | inferred |
| 17 | 0x47a654 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x47a654 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x47a654 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008f, 8), (const, 0x84, 8) | inferred |
| 20 | 0x47a654 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 21 | 0x47a654 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 22 | 0x47a658 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 23 | 0x47a658 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 24 | 0x47a658 | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0xc, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000009f, 8), (const, 0xc, 8) | inferred |
| 25 | 0x47a670 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 26 | 0x47a670 | (unique, 0x24100, 8) = ptradd((unique, 0x1000003f, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000003f, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x47a674 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 28 | 0x47a674 | (unique, 0x1a5b00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120cc, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4000, 8), (const, 0x120cc, 8) | inferred |
| 29 | 0x47a678 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 30 | 0x47a678 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 31 | 0x47a678 | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x8, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000bf, 8), (const, 0x8, 8) | inferred |
| 32 | 0x47a67c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000147, 8) | exact |
| 33 | 0x47a67c | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 34 | 0x47a67c | (unique, 0x100000ff, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ff, 8) | (unique, 0x10000047, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x47a67c | (register, 0x4050, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x100000ff, 8), (const, 0x4, 8) | inferred |
| 36 | 0x47a67c | (unique, 0x10000147, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 37 | 0x47a680 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x47a684 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 39 | 0x47a690 | (unique, 0x5a00, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x5a00, 1) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 40 | 0x47a6a0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x40000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 41 | 0x47a6a4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xc0000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xc0000000, 4) | inferred |
| 42 | 0x47a6a4 | (unique, 0x1000016f, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000016f, 4) | (register, 0x4048, 4) | inferred |
| 43 | 0x47a6a8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 44 | 0x47a6a8 | (register, 0x4048, 4) = phi((unique, 0x1000016f, 4), (unique, 0x10000173, 4)) | (register, 0x4048, 4) | (unique, 0x1000016f, 4), (unique, 0x10000173, 4) | inferred |
| 45 | 0x47a6ac | if ((unique, 0x10000034, 1)) goto (ram, 0x47a6dc, 1) |  | (ram, 0x47a6dc, 1), (unique, 0x10000034, 1) | inferred |
| 46 | 0x47a6ac | (unique, 0x10000034, 1) = bool_and((register, 0x100, 1), (unique, 0x5a00, 1)) | (unique, 0x10000034, 1) | (register, 0x100, 1), (unique, 0x5a00, 1) | inferred |
| 47 | 0x47a6b0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 48 | 0x47a6b4 | (register, 0x50a0, 4) = int2float((register, 0x4048, 4)) | (register, 0x50a0, 4) | (register, 0x4048, 4) | inferred |
| 49 | 0x47a6b8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x47a6b8 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x47a6bc | (unique, 0x177b00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x47a6bc | if ((unique, 0x177b00, 1)) goto (ram, 0x47a6c0, 1) |  | (ram, 0x47a6c0, 1), (unique, 0x177b00, 1) | inferred |
| 53 | 0x47a6bc | (unique, 0x10000167, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000167, 4) | (register, 0x50a0, 4) | inferred |
| 54 | 0x47a6bc | (unique, 0x1000016b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000016b, 4) | (register, 0x5040, 4) | inferred |
| 55 | 0x47a6c0 | (register, 0x50a0, 4) = phi((unique, 0x10000167, 4), (unique, 0x1000016b, 4)) | (register, 0x50a0, 4) | (unique, 0x10000167, 4), (unique, 0x1000016b, 4) | inferred |
| 56 | 0x47a6c0 | (register, 0x100, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 57 | 0x47a6c4 | if ((register, 0x100, 1)) goto (ram, 0x47a6dc, 1) |  | (ram, 0x47a6dc, 1), (register, 0x100, 1) | inferred |
| 58 | 0x47a6c8 | (register, 0x50a0, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x50a0, 4) | (unique, 0x22f00, 4) | inferred |
| 59 | 0x47a6cc | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x47a6cc | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x47a6d0 | (unique, 0x1000017f, 4) = (const, 0xa9, 4)((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x1000017f, 4) | (const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x47a6d0 | (register, 0x50a0, 4) = cast((unique, 0x1000017f, 4)) | (register, 0x50a0, 4) | (unique, 0x1000017f, 4) | inferred |
| 63 | 0x47a6d8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 64 | 0x47a6d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x47a6f4, 1) |  | (ram, 0x47a6f4, 1), (unique, 0x2b00, 1) | inferred |
| 65 | 0x47a6e4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x49a00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x49a00, 4) | inferred |
| 66 | 0x47a6e4 | if ((unique, 0x2400, 1)) goto (ram, 0x47a6a8, 1) |  | (ram, 0x47a6a8, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x47a6e4 | (unique, 0x10000173, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000173, 4) | (unique, 0x22f00, 4) | inferred |
| 68 | 0x47a6ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x47a6ec | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x47a6ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d7, 8), (const, 0x84, 8) | inferred |
| 71 | 0x47a6f0 | branch((ram, 0x47a700, 1)) |  | (ram, 0x47a700, 1) | inferred |
| 72 | 0x47a6fc | *((unique, 0xe300, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | exact |
| 73 | 0x47a6fc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120d8, 8) | inferred |
| 74 | 0x47a700 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((register, 0x4000, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (register, 0x4000, 4) | inferred |
| 75 | 0x47a700 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 76 | 0x47a700 | (register, 0x4000, 4) = phi((unique, 0x4cd00, 4), (unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (register, 0x4000, 4) | (unique, 0x4cd00, 4), (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 77 | 0x47a714 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 78 | 0x47a714 | (unique, 0x284300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120e8, 8)) | (unique, 0x284300, 8) | (register, 0x4000, 8), (const, 0x120e8, 8) | inferred |
| 79 | 0x47a718 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 80 | 0x47a718 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120ec, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120ec, 8) | inferred |
| 81 | 0x47a724 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x47a60c\n0x47a630"]
    BB1["Block 1\n0x47a6ec\n0x47a6f0"]
    BB2["Block 2\n0x47a634\n0x47a6a4"]
    BB3["Block 3\n0x47a6a8\n0x47a6ac"]
    BB4["Block 4\n0x47a6b0\n0x47a6bc"]
    BB5["Block 5\n0x47a6bc\n0x47a6bc"]
    BB6["Block 6\n0x47a6c0\n0x47a6c4"]
    BB7["Block 7\n0x47a6c8\n0x47a6d8"]
    BB8["Block 8\n0x47a6f4\n0x47a6fc"]
    BB9["Block 9\n0x47a6dc\n0x47a6e4"]
    BB10["Block 10\n0x47a700\n0x47a724"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47a60c | 0x47a630 | 0 | 2 |
| 1 | 0x47a6ec | 0x47a6f0 | 1 | 1 |
| 2 | 0x47a634 | 0x47a6a4 | 1 | 1 |
| 3 | 0x47a6a8 | 0x47a6ac | 2 | 2 |
| 4 | 0x47a6b0 | 0x47a6bc | 1 | 2 |
| 5 | 0x47a6bc | 0x47a6bc | 1 | 1 |
| 6 | 0x47a6c0 | 0x47a6c4 | 2 | 2 |
| 7 | 0x47a6c8 | 0x47a6d8 | 1 | 2 |
| 8 | 0x47a6f4 | 0x47a6fc | 1 | 1 |
| 9 | 0x47a6dc | 0x47a6e4 | 3 | 2 |
| 10 | 0x47a700 | 0x47a724 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x47a60c\n0x47a633"]
    BB1["Block 1\n0x47a634\n0x47a6a7"]
    BB2["Block 2\n0x47a6a8\n0x47a6af"]
    BB3["Block 3\n0x47a6b0\n0x47a6c7"]
    BB4["Block 4\n0x47a6c8\n0x47a6db"]
    BB5["Block 5\n0x47a6dc\n0x47a6e7"]
    BB6["Block 6\n0x47a6e8\n0x47a6eb"]
    BB7["Block 7\n0x47a6ec\n0x47a6f3"]
    BB8["Block 8\n0x47a6f4\n0x47a6ff"]
    BB9["Block 9\n0x47a700\n0x47a727"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47a60c | 0x47a633 | 10 |
| 1 | 0x47a634 | 0x47a6a7 | 29 |
| 2 | 0x47a6a8 | 0x47a6af | 2 |
| 3 | 0x47a6b0 | 0x47a6c7 | 6 |
| 4 | 0x47a6c8 | 0x47a6db | 5 |
| 5 | 0x47a6dc | 0x47a6e7 | 3 |
| 6 | 0x47a6e8 | 0x47a6eb | 1 |
| 7 | 0x47a6ec | 0x47a6f3 | 2 |
| 8 | 0x47a6f4 | 0x47a6ff | 3 |
| 9 | 0x47a700 | 0x47a727 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 3 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ea40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnInitialTouch["OnInitialTouch"]
    OnInitialTouch_callee["OnInitialTouch"]
    OnInitialTouch -->|"call"| OnInitialTouch_callee
    None_callee[""]
    OnInitialTouch -->|"call"| None_callee
    GetTouchPosition_callee["GetTouchPosition"]
    OnInitialTouch -->|"call"| GetTouchPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OnInitialTouch` | `CWidget` | `0x32ea40` | `0x47a61c` | No | Yes | OnInitialTouch |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x47a6d0` | No | No |  |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x47a700` | No | Yes | GetTouchPosition |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f9a8` | — | — | INDIRECTION | No | Yes |
| `0x8abc08` | — | — | DATA | No | Yes |
| `0x928d30` | — | — | DATA | No | Yes |
| `0x928e60` | — | — | DATA | No | Yes |
| `0x928f90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetList::OnInitialTouch | CWidgetList | WRITE | Yes | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
