# Function: `OnInitialTouch`

> **Qualified Name:** `CWidgetRegionSteeringSelection::OnInitialTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x485938` |
| **Signature** | `void OnInitialTouch(CWidgetRegionSteeringSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteeringSelection` |
| **Class** | `CWidgetRegionSteeringSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x485938` .. `0x485a1b` |

## Function Metadata

**Comment:**

WidgetRegionSteeringSelection.cpp:290
DWARF DIE: 40e42a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OnInitialTouch(CWidgetRegionSteeringSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x485938
 * Qualified namespace: CWidgetRegionSteeringSelection
 * Class / struct (namespace): CWidgetRegionSteeringSelection
 * Signature: void OnInitialTouch(CWidgetRegionSteeringSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * TYPE: CWidgetRegionSteeringSelection * | CWidgetRegionSteeringSelection
 * TYPE: int | int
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

/* WARNING: Struct "CWidgetRegionSteeringSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionSteeringSelection.cpp:290
   DWARF DIE: 40e42a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OnInitialTouch(CWidgetRegionSteeringSelection * this) */

void __thiscall CWidgetRegionSteeringSelection::OnInitialTouch(CWidgetRegionSteeringSelection *this)

{
  int iVar1;
  CVector2D CVar2;
  
  CVar2 = CTouchInterface::GetTouchPosition((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex)
  ;
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
  if ((((CVar2.x < (this->mAnalogSelection).left) || ((this->mAnalogSelection).right < CVar2.x)) ||
      (CVar2.y < (this->mAnalogSelection).bottom)) || ((this->mAnalogSelection).top < CVar2.y)) {
    CVar2 = CTouchInterface::GetTouchPosition
                      ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
    if (((CVar2.x < (this->mDigitalSelection).left) || ((this->mDigitalSelection).right < CVar2.x))
       || ((CVar2.y < (this->mDigitalSelection).bottom || ((this->mDigitalSelection).top < CVar2.y))
          )) {
      CVar2 = CTouchInterface::GetTouchPosition
                        ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
      if (((CVar2.x < (this->mFlickSelection).left) || ((this->mFlickSelection).right < CVar2.x)) ||
         ((CVar2.y < (this->mFlickSelection).bottom || ((this->mFlickSelection).top < CVar2.y)))) {
        iVar1 = -1;
      }
      else {
        iVar1 = 2;
      }
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  this->m_nInitialSelection = iVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x485948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x485948` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x485948` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x485948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000176, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48594c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 5 | `0x48594c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x48594c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x485950` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 8 | `0x485950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x485950` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x485954` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 11 | `0x485958` | **CBRANCH** | `` | `(ram, 0x485980, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x48595c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x48595c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48595c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x485964` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 16 | `0x485964` | **CBRANCH** | `` | `(ram, 0x485980, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 17 | `0x485968` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x485968` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x485968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x48596c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 21 | `0x485970` | **CBRANCH** | `` | `(ram, 0x485980, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x485974` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x485974` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x485974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x48597c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 26 | `0x48597c` | **CBRANCH** | `` | `(ram, 0x485a04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x485980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x485980` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x485980` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x485980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019e, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x485984` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 32 | `0x485984` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x485984` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x485988` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 35 | `0x485988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x485988` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x48598c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 38 | `0x485990` | **CBRANCH** | `` | `(ram, 0x4859b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x485994` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x485994` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x485994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x48599c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 43 | `0x48599c` | **CBRANCH** | `` | `(ram, 0x4859b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4859a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x4859a0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4859a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4859a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 48 | `0x4859a8` | **CBRANCH** | `` | `(ram, 0x4859b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4859ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x4859ac` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4859ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4859b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 53 | `0x4859b4` | **CBRANCH** | `` | `(ram, 0x485a0c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4859b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x4859b8` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4859b8` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4859b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c6, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4859bc` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 59 | `0x4859bc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x4859bc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x4859c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 62 | `0x4859c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4859c0` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4859c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 65 | `0x4859c8` | **CBRANCH** | `` | `(ram, 0x4859f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4859cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x4859cc` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4859cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4859d4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 70 | `0x4859d4` | **CBRANCH** | `` | `(ram, 0x4859f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4859d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x4859d8` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4859d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4859dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 75 | `0x4859e0` | **CBRANCH** | `` | `(ram, 0x4859f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4859e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x4859e4` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4859e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4859ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 80 | `0x4859ec` | **CBRANCH** | `` | `(ram, 0x485a14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4859f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 82 | `0x4859f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 83 | `0x4859f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4859f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x485a00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x485a04` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x485a08` | **BRANCH** | `` | `(ram, 0x4859f4, 1)` | Unconditional jump to target address |
| 88 | `0x485a0c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 89 | `0x485a10` | **BRANCH** | `` | `(ram, 0x4859f4, 1)` | Unconditional jump to target address |
| 90 | `0x485a14` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 91 | `0x485a18` | **BRANCH** | `` | `(ram, 0x4859f4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 677 | 707 | 30 |
| iVar1 | (register, 0x4040, 4) | ? | — | 283 | 618 | 335 |
| iVar1 | (register, 0x4040, 4) | ? | — | 614 | 618 | 4 |
| iVar1 | (register, 0x4040, 4) | ? | — | 615 | 618 | 3 |
| iVar1 | (register, 0x4040, 4) | ? | — | 616 | 618 | 2 |
| iVar1 | (register, 0x4040, 4) | ? | — | 617 | 618 | 1 |
| CVar2 | (VARIABLE, 0x0, 8) | ? | — | 21 | 309 | 288 |
| CVar2 | (VARIABLE, 0x0, 8) | ? | — | 109 | 311 | 202 |
| CVar2 | (VARIABLE, 0x0, 8) | ? | — | 197 | 313 | 116 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSteeringSelection * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x4859f4 | STORE@0x4859f4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 35

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x485938 | — |
| block_1 | BlockNode | B1 | 0x48595c | — |
| block_2 | BlockNode | B2 | 0x485968 | — |
| block_3 | BlockNode | B3 | 0x485974 | — |
| block_4 | BlockNode | B4 | 0x485a04 | — |
| block_5 | BlockNode | B5 | 0x485980 | — |
| block_6 | BlockNode | B6 | 0x485994 | — |
| block_7 | BlockNode | B7 | 0x4859a0 | — |
| block_8 | BlockNode | B8 | 0x4859ac | — |
| block_9 | BlockNode | B9 | 0x485a0c | — |
| block_10 | BlockNode | B10 | 0x4859b8 | — |
| block_11 | BlockNode | B11 | 0x4859cc | — |
| block_12 | BlockNode | B12 | 0x4859d8 | — |
| block_13 | BlockNode | B13 | 0x4859e4 | — |
| block_14 | BlockNode | B14 | 0x485a14 | — |
| block_15 | BlockNode | B15 | 0x4859f0 | — |
| block_16 | BlockNode | B16 | 0x4859f4 | — |
| stmt_0 | StmtNode | load | 0x485948 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x485948 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x485948 | 2 |
| expr_5 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x485948 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000176, 8), (const, 0x84, 8) | — | — |
| stmt_8 | StmtNode | call | 0x48594c | 4 |
| expr_9 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48594c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48594c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x485950 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x485950 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x485950 | 9 |
| expr_19 | ExprNode | (unique, 0x10000096, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x485954 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x485958 | 11 |
| expr_23 | ExprNode | None (ram, 0x485980, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x48595c | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48595c | 13 |
| expr_27 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48595c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x485964 | 15 |
| expr_31 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x485964 | 16 |
| expr_33 | ExprNode | None (ram, 0x485980, 1), (unique, 0x2800, 1) | — | — |
| stmt_34 | StmtNode | load | 0x485968 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x485968 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x485968 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48596c | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x485970 | 21 |
| expr_43 | ExprNode | None (ram, 0x485980, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | load | 0x485974 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x485974 | 23 |
| expr_47 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x485974 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000be, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48597c | 25 |
| expr_51 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x48597c | 26 |
| expr_53 | ExprNode | None (ram, 0x485a04, 1), (unique, 0x2b00, 1) | — | — |
| stmt_54 | StmtNode | load | 0x485980 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x485980 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x485980 | 29 |
| expr_59 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x485980 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019e, 8), (const, 0x84, 8) | — | — |
| stmt_62 | StmtNode | call | 0x485984 | 31 |
| expr_63 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x485984 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x485984 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x485988 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x485988 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x485988 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x48598c | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x485990 | 38 |
| expr_77 | ExprNode | None (ram, 0x4859b8, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | load | 0x485994 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x485994 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x485994 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48599c | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x48599c | 43 |
| expr_87 | ExprNode | None (ram, 0x4859b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | load | 0x4859a0 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4859a0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4859a0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4859a4 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4859a8 | 48 |
| expr_97 | ExprNode | None (ram, 0x4859b8, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | load | 0x4859ac | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4859ac | 50 |
| expr_101 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4859ac | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4859b4 | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4859b4 | 53 |
| expr_107 | ExprNode | None (ram, 0x485a0c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | load | 0x4859b8 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4859b8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4859b8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4859b8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c6, 8), (const, 0x84, 8) | — | — |
| stmt_116 | StmtNode | call | 0x4859bc | 58 |
| expr_117 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4859bc | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4859bc | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x4859c0 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4859c0 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4859c0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000136, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4859c4 | 64 |
| expr_129 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4859c8 | 65 |
| expr_131 | ExprNode | None (ram, 0x4859f0, 1), (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | load | 0x4859cc | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4859cc | 67 |
| expr_135 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4859cc | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013e, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4859d4 | 69 |
| expr_139 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4859d4 | 70 |
| expr_141 | ExprNode | None (ram, 0x4859f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4859d8 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4859d8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4859d8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014e, 8), (const, 0xc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4859dc | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4859e0 | 75 |
| expr_151 | ExprNode | None (ram, 0x4859f0, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | load | 0x4859e4 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4859e4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4859e4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015e, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4859ec | 79 |
| expr_159 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x4859ec | 80 |
| expr_161 | ExprNode | None (ram, 0x485a14, 1), (unique, 0x2b00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4859f0 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | store | 0x4859f4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4859f4 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_168 | StmtNode | assignment | 0x4859f4 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_170 | StmtNode | return | 0x485a00 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x485a04 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x485a08 | 87 |
| expr_175 | ExprNode | None (ram, 0x4859f4, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x485a0c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x485a10 | 89 |
| expr_179 | ExprNode | None (ram, 0x4859f4, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x485a14 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x485a18 | 91 |
| expr_183 | ExprNode | None (ram, 0x4859f4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x485948 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x485948 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x485948 | (unique, 0x10000176, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x485948 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000176, 8), (const, 0x84, 8) | inferred |
| 4 | 0x48594c | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 5 | 0x48594c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 6 | 0x48594c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 7 | 0x485950 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 8 | 0x485950 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 9 | 0x485950 | (unique, 0x10000096, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x485954 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x485958 | if ((register, 0x100, 1)) goto (ram, 0x485980, 1) |  | (ram, 0x485980, 1), (register, 0x100, 1) | inferred |
| 12 | 0x48595c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x48595c | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 14 | 0x48595c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 15 | 0x485964 | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x485964 | if ((unique, 0x2800, 1)) goto (ram, 0x485980, 1) |  | (ram, 0x485980, 1), (unique, 0x2800, 1) | inferred |
| 17 | 0x485968 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x485968 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 19 | 0x485968 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0xc, 8) | inferred |
| 20 | 0x48596c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x485970 | if ((register, 0x100, 1)) goto (ram, 0x485980, 1) |  | (ram, 0x485980, 1), (register, 0x100, 1) | inferred |
| 22 | 0x485974 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x485974 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 24 | 0x485974 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000be, 8), (const, 0x4, 8) | inferred |
| 25 | 0x48597c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x48597c | if ((unique, 0x2b00, 1)) goto (ram, 0x485a04, 1) |  | (ram, 0x485a04, 1), (unique, 0x2b00, 1) | inferred |
| 27 | 0x485980 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x485980 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x485980 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 30 | 0x485980 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019e, 8), (const, 0x84, 8) | inferred |
| 31 | 0x485984 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 32 | 0x485984 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 33 | 0x485984 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 34 | 0x485988 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 35 | 0x485988 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 36 | 0x485988 | (unique, 0x100000e6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x48598c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 38 | 0x485990 | if ((register, 0x100, 1)) goto (ram, 0x4859b8, 1) |  | (ram, 0x4859b8, 1), (register, 0x100, 1) | inferred |
| 39 | 0x485994 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x485994 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 41 | 0x485994 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 42 | 0x48599c | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x48599c | if ((unique, 0x2800, 1)) goto (ram, 0x4859b8, 1) |  | (ram, 0x4859b8, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x4859a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x4859a0 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 46 | 0x4859a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0xc, 8) | inferred |
| 47 | 0x4859a4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x4859a8 | if ((register, 0x100, 1)) goto (ram, 0x4859b8, 1) |  | (ram, 0x4859b8, 1), (register, 0x100, 1) | inferred |
| 49 | 0x4859ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x4859ac | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 51 | 0x4859ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x4, 8) | inferred |
| 52 | 0x4859b4 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x4859b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x485a0c, 1) |  | (ram, 0x485a0c, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x4859b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x4859b8 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4859b8 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4859b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c6, 8), (const, 0x84, 8) | inferred |
| 58 | 0x4859bc | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 59 | 0x4859bc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 60 | 0x4859bc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 61 | 0x4859c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 62 | 0x4859c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 63 | 0x4859c0 | (unique, 0x10000136, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4859c4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x4859c8 | if ((register, 0x100, 1)) goto (ram, 0x4859f0, 1) |  | (ram, 0x4859f0, 1), (register, 0x100, 1) | inferred |
| 66 | 0x4859cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x4859cc | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 68 | 0x4859cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013e, 8), (const, 0x8, 8) | inferred |
| 69 | 0x4859d4 | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x4859d4 | if ((unique, 0x2800, 1)) goto (ram, 0x4859f0, 1) |  | (ram, 0x4859f0, 1), (unique, 0x2800, 1) | inferred |
| 71 | 0x4859d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x4859d8 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 73 | 0x4859d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014e, 8), (const, 0xc, 8) | inferred |
| 74 | 0x4859dc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x4859e0 | if ((register, 0x100, 1)) goto (ram, 0x4859f0, 1) |  | (ram, 0x4859f0, 1), (register, 0x100, 1) | inferred |
| 76 | 0x4859e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x4859e4 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 78 | 0x4859e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015e, 8), (const, 0x4, 8) | inferred |
| 79 | 0x4859ec | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x4859ec | if ((unique, 0x2b00, 1)) goto (ram, 0x485a14, 1) |  | (ram, 0x485a14, 1), (unique, 0x2b00, 1) | inferred |
| 81 | 0x4859f0 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 82 | 0x4859f4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 83 | 0x4859f4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 84 | 0x4859f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 85 | 0x485a00 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x485a04 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x485a08 | branch((ram, 0x4859f4, 1)) |  | (ram, 0x4859f4, 1) | inferred |
| 88 | 0x485a0c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 89 | 0x485a10 | branch((ram, 0x4859f4, 1)) |  | (ram, 0x4859f4, 1) | inferred |
| 90 | 0x485a14 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 91 | 0x485a18 | branch((ram, 0x4859f4, 1)) |  | (ram, 0x4859f4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x485938\n0x485958"]
    BB1["Block 1\n0x48595c\n0x485964"]
    BB2["Block 2\n0x485968\n0x485970"]
    BB3["Block 3\n0x485974\n0x48597c"]
    BB4["Block 4\n0x485a04\n0x485a08"]
    BB5["Block 5\n0x485980\n0x485990"]
    BB6["Block 6\n0x485994\n0x48599c"]
    BB7["Block 7\n0x4859a0\n0x4859a8"]
    BB8["Block 8\n0x4859ac\n0x4859b4"]
    BB9["Block 9\n0x485a0c\n0x485a10"]
    BB10["Block 10\n0x4859b8\n0x4859c8"]
    BB11["Block 11\n0x4859cc\n0x4859d4"]
    BB12["Block 12\n0x4859d8\n0x4859e0"]
    BB13["Block 13\n0x4859e4\n0x4859ec"]
    BB14["Block 14\n0x485a14\n0x485a18"]
    BB15["Block 15\n0x4859f0\n0x4859f0"]
    BB16["Block 16\n0x4859f4\n0x485a00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x485938 | 0x485958 | 0 | 2 |
| 1 | 0x48595c | 0x485964 | 1 | 2 |
| 2 | 0x485968 | 0x485970 | 1 | 2 |
| 3 | 0x485974 | 0x48597c | 1 | 2 |
| 4 | 0x485a04 | 0x485a08 | 1 | 1 |
| 5 | 0x485980 | 0x485990 | 4 | 2 |
| 6 | 0x485994 | 0x48599c | 1 | 2 |
| 7 | 0x4859a0 | 0x4859a8 | 1 | 2 |
| 8 | 0x4859ac | 0x4859b4 | 1 | 2 |
| 9 | 0x485a0c | 0x485a10 | 1 | 1 |
| 10 | 0x4859b8 | 0x4859c8 | 4 | 2 |
| 11 | 0x4859cc | 0x4859d4 | 1 | 2 |
| 12 | 0x4859d8 | 0x4859e0 | 1 | 2 |
| 13 | 0x4859e4 | 0x4859ec | 1 | 2 |
| 14 | 0x485a14 | 0x485a18 | 1 | 1 |
| 15 | 0x4859f0 | 0x4859f0 | 4 | 1 |
| 16 | 0x4859f4 | 0x485a00 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x485938\n0x48595b"]
    BB1["Block 1\n0x48595c\n0x485967"]
    BB2["Block 2\n0x485968\n0x485973"]
    BB3["Block 3\n0x485974\n0x48597f"]
    BB4["Block 4\n0x485980\n0x485993"]
    BB5["Block 5\n0x485994\n0x48599f"]
    BB6["Block 6\n0x4859a0\n0x4859ab"]
    BB7["Block 7\n0x4859ac\n0x4859b7"]
    BB8["Block 8\n0x4859b8\n0x4859cb"]
    BB9["Block 9\n0x4859cc\n0x4859d7"]
    BB10["Block 10\n0x4859d8\n0x4859e3"]
    BB11["Block 11\n0x4859e4\n0x4859ef"]
    BB12["Block 12\n0x4859f0\n0x4859f3"]
    BB13["Block 13\n0x4859f4\n0x485a03"]
    BB14["Block 14\n0x485a04\n0x485a0b"]
    BB15["Block 15\n0x485a0c\n0x485a13"]
    BB16["Block 16\n0x485a14\n0x485a1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"UNCONDITIONAL JUMP"| BB13
    BB15 -->|"UNCONDITIONAL JUMP"| BB13
    BB16 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x485938 | 0x48595b | 9 |
| 1 | 0x48595c | 0x485967 | 3 |
| 2 | 0x485968 | 0x485973 | 3 |
| 3 | 0x485974 | 0x48597f | 3 |
| 4 | 0x485980 | 0x485993 | 5 |
| 5 | 0x485994 | 0x48599f | 3 |
| 6 | 0x4859a0 | 0x4859ab | 3 |
| 7 | 0x4859ac | 0x4859b7 | 3 |
| 8 | 0x4859b8 | 0x4859cb | 5 |
| 9 | 0x4859cc | 0x4859d7 | 3 |
| 10 | 0x4859d8 | 0x4859e3 | 3 |
| 11 | 0x4859e4 | 0x4859ef | 3 |
| 12 | 0x4859f0 | 0x4859f3 | 1 |
| 13 | 0x4859f4 | 0x485a03 | 4 |
| 14 | 0x485a04 | 0x485a0b | 2 |
| 15 | 0x485a0c | 0x485a13 | 2 |
| 16 | 0x485a14 | 0x485a1b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 10 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSteeringSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnInitialTouch["OnInitialTouch"]
    GetTouchPosition_callee["GetTouchPosition"]
    OnInitialTouch -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    OnInitialTouch -->|"call"| GetTouchPosition_callee
    GetTouchPosition_callee["GetTouchPosition"]
    OnInitialTouch -->|"call"| GetTouchPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x48594c` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x485984` | No | Yes | GetTouchPosition |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x4859bc` | No | Yes | GetTouchPosition |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870018` | — | — | INDIRECTION | No | Yes |
| `0x8ad748` | — | — | DATA | No | Yes |
| `0x92ab58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionSteeringSelection::OnInitialTouch | CWidgetRegionSteeringSelection | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionSteeringSelection`

```mermaid
classDiagram
    class CWidgetRegionSteeringSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteeringSelection()
        CWidgetRegionSteeringSelection()
        BuildRects()
        virtual Draw()
        DrawButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92aaa0`
