# Function: `IsReleased`

> **Qualified Name:** `CWidget::IsReleased`

| Property | Value |
| -------- | ----- |
| **Address** | `0x472794` |
| **Signature** | `bool IsReleased(CWidget * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x472794` .. `0x47288b` |

## Function Metadata

**Comment:**

Widget.cpp:282
DWARF DIE: 307490
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsReleased(CWidget * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x472794
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsReleased(CWidget * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_KeyboardState @ 0x32c3e0 | (global)
 * CALLEE: Replaces @ 0x32c250 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * TYPE: bool | bool
 * TYPE: OSPointerState | OSPointerState
 * TYPE: uint | uint
 * TYPE: CVector2D * | CVector2D
 * TYPE: CWidget * | CWidget
 */

/* Widget.cpp:282
   DWARF DIE: 307490
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsReleased(CWidget * this, CVector2D * pVecOut) */

bool __thiscall CWidget::IsReleased(CWidget *this,CVector2D *pVecOut)

{
  bool bVar1;
  OSPointerState OVar2;
  uint nConditionFlag;
  
                    /* Unresolved local var: bool bReturn@[???] */
                    /* Begin: inline bool AndroidBackEnabled(CWidget * this)
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if ((((this->m_bEnabled == false) || ((*(byte *)((long)&this->m_nFlags + 1) >> 5 & 1) == 0)) ||
      ((CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0 &&
       (CTouchInterface::m_pWidgets[0xa1]->m_bEnabled != false)))) ||
     (OVar2 = LIB_KeyboardState(KK_ESCAPE), skipFrame != 0 || OVar2 != OSPS_ButtonReleased)) {
    bVar1 = CHID::Replaces(this->m_HIDMapping);
    if (bVar1) {
      bVar1 = CHID::IsReleased(this->m_HIDMapping);
      if (!bVar1) {
        return false;
      }
    }
    else {
      bVar1 = CHID::Implements(this->m_HIDMapping);
      if (((!bVar1) || (bVar1 = CHID::IsReleased(this->m_HIDMapping), !bVar1)) &&
         (m_pReleasedWidget[this->m_nTouchIndex] != this)) {
        return false;
      }
    }
  }
  if (CTouchInterface::m_pWidgets[8] == this) {
    nConditionFlag = 0x80;
  }
  else if (CTouchInterface::m_pWidgets[1] == this) {
    nConditionFlag = 0x100;
  }
  else {
    if (CTouchInterface::m_pWidgets[0x42] != this) {
      return true;
    }
    nConditionFlag = 0x2000;
  }
  CWidgetHelpText::ConditionSatisfied(nConditionFlag);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4727a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4727a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4727b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x4727b0` | **CBRANCH** | `` | `(ram, 0x4727e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4727b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x4727b4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4727b4` | **INT_ADD** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x1, 8)` | Integer addition |
| 7 | `0x4727b4` | **CAST** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 8 | `0x4727b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 9 | `0x4727b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000057, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x4727b8` | **CBRANCH** | `` | `(ram, 0x4727e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4727b8` | **INT_RIGHT** | `(unique, 0x10000056, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x4727b8` | **INT_AND** | `(unique, 0x10000057, 1)` | `(unique, 0x10000056, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x4727c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4727c0` | **CBRANCH** | `` | `(ram, 0x4727cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4727c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x4727c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2518, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4727c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x4727c8` | **CBRANCH** | `` | `(ram, 0x4727e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4727d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3e0, 8), (const, 0x0, 4)` | Direct function call |
| 20 | `0x4727d0` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4727d0` | **INDIRECT** | `(ram, 0x9d2050, 8)` | `(ram, 0x9d2050, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4727d0` | **INDIRECT** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4727d0` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4727d0` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4727e4` | **CBRANCH** | `` | `(ram, 0x472840, 1), (unique, 0x1000005b, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4727e4` | **INT_NOTEQUAL** | `(unique, 0x10000058, 1)` | `(ram, 0xcc287c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x4727e4` | **INT_NOTEQUAL** | `(unique, 0x10000059, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x4727e4` | **BOOL_OR** | `(unique, 0x1000005b, 1)` | `(unique, 0x10000058, 1), (unique, 0x10000059, 1)` | Boolean OR |
| 29 | `0x4727e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x4727e8` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4727e8` | **MULTIEQUAL** | `(ram, 0x9d2050, 8)` | `(ram, 0x9d2050, 8), (ram, 0x9d2050, 8), (ram, 0x9d2050, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4727e8` | **MULTIEQUAL** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4727e8` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4727e8` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4727e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4727ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (unique, 0x48f00, 4)` | Direct function call |
| 37 | `0x4727ec` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4727ec` | **INDIRECT** | `(ram, 0x9d2050, 8)` | `(ram, 0x9d2050, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4727ec` | **INDIRECT** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4727ec` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4727ec` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4727f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x4727f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4727f4` | **CBRANCH** | `` | `(ram, 0x472808, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4727fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 46 | `0x4727fc` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4727fc` | **INDIRECT** | `(ram, 0x9d2050, 8)` | `(ram, 0x9d2050, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4727fc` | **INDIRECT** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4727fc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4727fc` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x472800` | **CBRANCH** | `` | `(ram, 0x472840, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| 52 | `0x472800` | **BOOL_NEGATE** | `(unique, 0x100000b0, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 53 | `0x47280c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 54 | `0x47280c` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x47280c` | **INDIRECT** | `(ram, 0x9d2050, 8)` | `(ram, 0x9d2050, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x47280c` | **INDIRECT** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x47280c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x47280c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x472810` | **CBRANCH** | `` | `(ram, 0x472820, 1), (unique, 0x100000b1, 1)` | Conditional branch based on boolean condition |
| 60 | `0x472810` | **BOOL_NEGATE** | `(unique, 0x100000b1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 61 | `0x472814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x472814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x472818` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 64 | `0x472818` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x472818` | **INDIRECT** | `(ram, 0x9d2050, 8)` | `(ram, 0x9d2050, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x472818` | **INDIRECT** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x472818` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x472818` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x47281c` | **CBRANCH** | `` | `(ram, 0x472840, 1), (unique, 0x100000b2, 1)` | Conditional branch based on boolean condition |
| 70 | `0x47281c` | **BOOL_NEGATE** | `(unique, 0x100000b2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 71 | `0x472820` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x472820` | **MULTIEQUAL** | `(ram, 0x9d2050, 8)` | `(ram, 0x9d2050, 8), (ram, 0x9d2050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x472820` | **MULTIEQUAL** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (ram, 0x9d2220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x472820` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x472820` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x472824` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x472824` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x472824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x47282c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x47282c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x9d8e20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x47282c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x472830` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 83 | `0x472834` | **CBRANCH** | `` | `(ram, 0x472840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x472840` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x472840` | **MULTIEQUAL** | `(ram, 0x9d2050, 8)` | `(ram, 0x9d2050, 8), (ram, 0x9d2050, 8), (ram, 0x9d2050, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x472840` | **MULTIEQUAL** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x472840` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x472840` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x472844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d2050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 90 | `0x472848` | **CBRANCH** | `` | `(ram, 0x47286c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x472850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d2018, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 92 | `0x472854` | **CBRANCH** | `` | `(ram, 0x472874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x47285c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d2220, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 94 | `0x472860` | **CBRANCH** | `` | `(ram, 0x47287c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x472864` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2000, 4)` | Direct copy/assignment of a value |
| 96 | `0x472868` | **BRANCH** | `` | `(ram, 0x472878, 1)` | Unconditional jump to target address |
| 97 | `0x47286c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 98 | `0x472870` | **BRANCH** | `` | `(ram, 0x472878, 1)` | Unconditional jump to target address |
| 99 | `0x472874` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 100 | `0x472878` | **CALL** | `` | `(ram, 0x31ae10, 8), (register, 0x4000, 4)` | Direct function call |
| 101 | `0x472878` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x472878` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x472878` | **INDIRECT** | `(ram, 0x9d2050, 8)` | `(ram, 0x9d2050, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x472878` | **INDIRECT** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x472878` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x472878` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x472880` | **COPY** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8)` | Direct copy/assignment of a value |
| 108 | `0x472880` | **COPY** | `(ram, 0x9d2050, 8)` | `(ram, 0x9d2050, 8)` | Direct copy/assignment of a value |
| 109 | `0x472880` | **COPY** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8)` | Direct copy/assignment of a value |
| 110 | `0x472880` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 111 | `0x472880` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 112 | `0x472888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 113 | `0x472888` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 114 | `0x472888` | **COPY** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8)` | Direct copy/assignment of a value |
| 115 | `0x472888` | **COPY** | `(ram, 0x9d2050, 8)` | `(ram, 0x9d2050, 8)` | Direct copy/assignment of a value |
| 116 | `0x472888` | **COPY** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8)` | Direct copy/assignment of a value |
| 117 | `0x472888` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 118 | `0x472888` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 119 | `0x472888` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x472888` | **COPY** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8)` | Direct copy/assignment of a value |
| 121 | `0x472888` | **COPY** | `(ram, 0x9d2050, 8)` | `(ram, 0x9d2050, 8)` | Direct copy/assignment of a value |
| 122 | `0x472888` | **COPY** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8)` | Direct copy/assignment of a value |
| 123 | `0x472888` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 124 | `0x472888` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 125 | `0x472888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 126 | `0x472888` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 127 | `0x472888` | **COPY** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8)` | Direct copy/assignment of a value |
| 128 | `0x472888` | **COPY** | `(ram, 0x9d2050, 8)` | `(ram, 0x9d2050, 8)` | Direct copy/assignment of a value |
| 129 | `0x472888` | **COPY** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8)` | Direct copy/assignment of a value |
| 130 | `0x472888` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 131 | `0x472888` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 132 | `0x472888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 133 | `0x472888` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x472888` | **COPY** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8)` | Direct copy/assignment of a value |
| 135 | `0x472888` | **COPY** | `(ram, 0x9d2050, 8)` | `(ram, 0x9d2050, 8)` | Direct copy/assignment of a value |
| 136 | `0x472888` | **COPY** | `(ram, 0x9d2220, 8)` | `(ram, 0x9d2220, 8)` | Direct copy/assignment of a value |
| 137 | `0x472888` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 138 | `0x472888` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 139 | `0x472888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 63 | 71 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 146 | 645 | 499 |
| bVar1 | (register, 0x4000, 1) | ? | — | 156 | 646 | 490 |
| bVar1 | (register, 0x4000, 1) | ? | — | 74 | 644 | 570 |
| OVar2 | (register, 0x4000, 4) | ? | — | 48 | 511 | 463 |
| nConditionFlag | (register, 0x4000, 4) | ? | — | 139 | 507 | 368 |
| nConditionFlag | (register, 0x4000, 4) | ? | — | 504 | 507 | 3 |
| nConditionFlag | (register, 0x4000, 4) | ? | — | 505 | 507 | 2 |
| nConditionFlag | (register, 0x4000, 4) | ? | — | 506 | 507 | 1 |
| pVecOut | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 105 | 642 | 537 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOut | CVector2D * | 1 |
| this | CWidget * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nConditionFlag | (register, 0x4000, 4) | 0x472878 | CALL@0x472878 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 28

## Decompiler AST

Nodes: 301 | Edges: 300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x472794 | — |
| block_1 | BlockNode | B1 | 0x4727b4 | — |
| block_2 | BlockNode | B2 | 0x4727bc | — |
| block_3 | BlockNode | B3 | 0x4727c4 | — |
| block_4 | BlockNode | B4 | 0x4727cc | — |
| block_5 | BlockNode | B5 | 0x4727e8 | — |
| block_6 | BlockNode | B6 | 0x472808 | — |
| block_7 | BlockNode | B7 | 0x472814 | — |
| block_8 | BlockNode | B8 | 0x472820 | — |
| block_9 | BlockNode | B9 | 0x472838 | — |
| block_10 | BlockNode | B10 | 0x4727f8 | — |
| block_11 | BlockNode | B11 | 0x472838 | — |
| block_12 | BlockNode | B12 | 0x472840 | — |
| block_13 | BlockNode | B13 | 0x47286c | — |
| block_14 | BlockNode | B14 | 0x47284c | — |
| block_15 | BlockNode | B15 | 0x472874 | — |
| block_16 | BlockNode | B16 | 0x472858 | — |
| block_17 | BlockNode | B17 | 0x47287c | — |
| block_18 | BlockNode | B18 | 0x472864 | — |
| block_19 | BlockNode | B19 | 0x472878 | — |
| stmt_0 | StmtNode | load | 0x4727a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4727a8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4727b0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4727b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x4727e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4727b4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4727b4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4727b4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4727b4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000070, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4727b4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4727b8 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000057, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4727b8 | 10 |
| expr_21 | ExprNode | None (ram, 0x4727e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4727b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000056, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4727b8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000057, 1) (unique, 0x10000056, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4727c0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4727c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x4727cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4727c4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4727c4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9d2518, 8), (const, 0x59, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4727c8 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4727c8 | 18 |
| expr_37 | ExprNode | None (ram, 0x4727e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | call | 0x4727d0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x32c3e0, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4727d0 | 20 |
| expr_41 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4727d0 | 21 |
| expr_43 | ExprNode | (ram, 0x9d2050, 8) (ram, 0x9d2050, 8), (const, 0x30, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4727d0 | 22 |
| expr_45 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (const, 0x30, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4727d0 | 23 |
| expr_47 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4727d0 | 24 |
| expr_49 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x30, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4727e4 | 25 |
| expr_51 | ExprNode | None (ram, 0x472840, 1), (unique, 0x1000005b, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4727e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000058, 1) (ram, 0xcc287c, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4727e4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000059, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4727e4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x10000058, 1), (unique, 0x10000059, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4727e8 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4727e8 | 30 |
| expr_61 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)... | — | — |
| stmt_62 | StmtNode | assignment | 0x4727e8 | 31 |
| expr_63 | ExprNode | (ram, 0x9d2050, 8) (ram, 0x9d2050, 8), (ram, 0x9d2050, 8), (ram, 0x9d2050, 8)... | — | — |
| stmt_64 | StmtNode | assignment | 0x4727e8 | 32 |
| expr_65 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8)... | — | — |
| stmt_66 | StmtNode | assignment | 0x4727e8 | 33 |
| expr_67 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)... | — | — |
| stmt_68 | StmtNode | assignment | 0x4727e8 | 34 |
| expr_69 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)... | — | — |
| stmt_70 | StmtNode | assignment | 0x4727e8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4727ec | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x32c250, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4727ec | 37 |
| expr_75 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8), (const, 0x3f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4727ec | 38 |
| expr_77 | ExprNode | (ram, 0x9d2050, 8) (ram, 0x9d2050, 8), (const, 0x3f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4727ec | 39 |
| expr_79 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (const, 0x3f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4727ec | 40 |
| expr_81 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x3f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4727ec | 41 |
| expr_83 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x3f, 4) | — | — |
| stmt_84 | StmtNode | load | 0x4727f0 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4727f0 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x4727f4 | 44 |
| expr_89 | ExprNode | None (ram, 0x472808, 1), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | call | 0x4727fc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4727fc | 46 |
| expr_93 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8), (const, 0x4a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4727fc | 47 |
| expr_95 | ExprNode | (ram, 0x9d2050, 8) (ram, 0x9d2050, 8), (const, 0x4a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4727fc | 48 |
| expr_97 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (const, 0x4a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4727fc | 49 |
| expr_99 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x4a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4727fc | 50 |
| expr_101 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x4a, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x472800 | 51 |
| expr_103 | ExprNode | None (ram, 0x472840, 1), (unique, 0x100000b0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x472800 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b0, 1) (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | call | 0x47280c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x47280c | 54 |
| expr_109 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8), (const, 0x92, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47280c | 55 |
| expr_111 | ExprNode | (ram, 0x9d2050, 8) (ram, 0x9d2050, 8), (const, 0x92, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x47280c | 56 |
| expr_113 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (const, 0x92, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x47280c | 57 |
| expr_115 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x92, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x47280c | 58 |
| expr_117 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x92, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x472810 | 59 |
| expr_119 | ExprNode | None (ram, 0x472820, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x472810 | 60 |
| expr_121 | ExprNode | (unique, 0x100000b1, 1) (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | load | 0x472814 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x472814 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x472818 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x472818 | 64 |
| expr_129 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8), (const, 0x9c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x472818 | 65 |
| expr_131 | ExprNode | (ram, 0x9d2050, 8) (ram, 0x9d2050, 8), (const, 0x9c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x472818 | 66 |
| expr_133 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (const, 0x9c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x472818 | 67 |
| expr_135 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x9c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x472818 | 68 |
| expr_137 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x9c, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x47281c | 69 |
| expr_139 | ExprNode | None (ram, 0x472840, 1), (unique, 0x100000b2, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x47281c | 70 |
| expr_141 | ExprNode | (unique, 0x100000b2, 1) (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x472820 | 71 |
| expr_143 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8), (ram, 0x9d2018, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x472820 | 72 |
| expr_145 | ExprNode | (ram, 0x9d2050, 8) (ram, 0x9d2050, 8), (ram, 0x9d2050, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x472820 | 73 |
| expr_147 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (ram, 0x9d2220, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x472820 | 74 |
| expr_149 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x472820 | 75 |
| expr_151 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_152 | StmtNode | load | 0x472824 | 76 |
| expr_153 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x472824 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x472824 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_158 | StmtNode | load | 0x47282c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x47282c | 80 |
| expr_161 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x9d8e20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x47282c | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x472830 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x472834 | 83 |
| expr_167 | ExprNode | None (ram, 0x472840, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x472840 | 84 |
| expr_169 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)... | — | — |
| stmt_170 | StmtNode | assignment | 0x472840 | 85 |
| expr_171 | ExprNode | (ram, 0x9d2050, 8) (ram, 0x9d2050, 8), (ram, 0x9d2050, 8), (ram, 0x9d2050, 8)... | — | — |
| stmt_172 | StmtNode | assignment | 0x472840 | 86 |
| expr_173 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8)... | — | — |
| stmt_174 | StmtNode | assignment | 0x472840 | 87 |
| expr_175 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)... | — | — |
| stmt_176 | StmtNode | assignment | 0x472840 | 88 |
| expr_177 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)... | — | — |
| stmt_178 | StmtNode | assignment | 0x472844 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (ram, 0x9d2050, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x472848 | 90 |
| expr_181 | ExprNode | None (ram, 0x47286c, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x472850 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (ram, 0x9d2018, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x472854 | 92 |
| expr_185 | ExprNode | None (ram, 0x472874, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x47285c | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (ram, 0x9d2220, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x472860 | 94 |
| expr_189 | ExprNode | None (ram, 0x47287c, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x472864 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (const, 0x2000, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x472868 | 96 |
| expr_193 | ExprNode | None (ram, 0x472878, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x47286c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (const, 0x80, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x472870 | 98 |
| expr_197 | ExprNode | None (ram, 0x472878, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x472874 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (const, 0x100, 4) | — | — |
| stmt_200 | StmtNode | call | 0x472878 | 100 |
| expr_201 | ExprNode | None (ram, 0x31ae10, 8), (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x472878 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_204 | StmtNode | assignment | 0x472878 | 102 |
| expr_205 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8), (const, 0x8b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x472878 | 103 |
| expr_207 | ExprNode | (ram, 0x9d2050, 8) (ram, 0x9d2050, 8), (const, 0x8b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x472878 | 104 |
| expr_209 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8), (const, 0x8b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x472878 | 105 |
| expr_211 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x8b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x472878 | 106 |
| expr_213 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x8b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x472880 | 107 |
| expr_215 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x472880 | 108 |
| expr_217 | ExprNode | (ram, 0x9d2050, 8) (ram, 0x9d2050, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x472880 | 109 |
| expr_219 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x472880 | 110 |
| expr_221 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x472880 | 111 |
| expr_223 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_224 | StmtNode | return | 0x472888 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x472888 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x472888 | 114 |
| expr_229 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x472888 | 115 |
| expr_231 | ExprNode | (ram, 0x9d2050, 8) (ram, 0x9d2050, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x472888 | 116 |
| expr_233 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x472888 | 117 |
| expr_235 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x472888 | 118 |
| expr_237 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x472888 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x472888 | 120 |
| expr_241 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x472888 | 121 |
| expr_243 | ExprNode | (ram, 0x9d2050, 8) (ram, 0x9d2050, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x472888 | 122 |
| expr_245 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x472888 | 123 |
| expr_247 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x472888 | 124 |
| expr_249 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_250 | StmtNode | return | 0x472888 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x472888 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x472888 | 127 |
| expr_255 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x472888 | 128 |
| expr_257 | ExprNode | (ram, 0x9d2050, 8) (ram, 0x9d2050, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x472888 | 129 |
| expr_259 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x472888 | 130 |
| expr_261 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x472888 | 131 |
| expr_263 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_264 | StmtNode | return | 0x472888 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x472888 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x472888 | 134 |
| expr_269 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x472888 | 135 |
| expr_271 | ExprNode | (ram, 0x9d2050, 8) (ram, 0x9d2050, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x472888 | 136 |
| expr_273 | ExprNode | (ram, 0x9d2220, 8) (ram, 0x9d2220, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x472888 | 137 |
| expr_275 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x472888 | 138 |
| expr_277 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_278 | StmtNode | return | 0x472888 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4727a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4727a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 2 | 0x4727b0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x4727b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4727e8, 1) |  | (ram, 0x4727e8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4727b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x4727b4 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 6 | 0x4727b4 | (unique, 0x100000bd, 8) = (unique, 0x100000b5, 8) + (const, 0x1, 8) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x1, 8) | exact |
| 7 | 0x4727b4 | (unique, 0x100000b5, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000070, 8) | inferred |
| 8 | 0x4727b4 | (unique, 0xbc00, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bd, 8) | inferred |
| 9 | 0x4727b8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000057, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000057, 1), (const, 0x0, 1) | inferred |
| 10 | 0x4727b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4727e8, 1) |  | (ram, 0x4727e8, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x4727b8 | (unique, 0x10000056, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000056, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 12 | 0x4727b8 | (unique, 0x10000057, 1) = int_and((unique, 0x10000056, 1), (const, 0x1, 1)) | (unique, 0x10000057, 1) | (unique, 0x10000056, 1), (const, 0x1, 1) | inferred |
| 13 | 0x4727c0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4727c0 | if ((unique, 0x31600, 1)) goto (ram, 0x4727cc, 1) |  | (ram, 0x4727cc, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x4727c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x4727c4 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2518, 8), (const, 0x59, 8) | inferred |
| 17 | 0x4727c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x4727c8 | if ((unique, 0x31300, 1)) goto (ram, 0x4727e8, 1) |  | (ram, 0x4727e8, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x4727d0 | (register, 0x4000, 4) = (ram, 0x32c3e0, 8)((const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32c3e0, 8), (const, 0x0, 4) | inferred |
| 20 | 0x4727d0 | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0x30, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0x30, 4) | inferred |
| 21 | 0x4727d0 | (ram, 0x9d2050, 8) = indirect((ram, 0x9d2050, 8), (const, 0x30, 4)) | (ram, 0x9d2050, 8) | (ram, 0x9d2050, 8), (const, 0x30, 4) | inferred |
| 22 | 0x4727d0 | (ram, 0x9d2220, 8) = indirect((ram, 0x9d2220, 8), (const, 0x30, 4)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (const, 0x30, 4) | inferred |
| 23 | 0x4727d0 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x30, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x30, 4) | inferred |
| 24 | 0x4727d0 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x30, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x30, 4) | inferred |
| 25 | 0x4727e4 | if ((unique, 0x1000005b, 1)) goto (ram, 0x472840, 1) |  | (ram, 0x472840, 1), (unique, 0x1000005b, 1) | inferred |
| 26 | 0x4727e4 | (unique, 0x10000058, 1) = int_notequal((ram, 0xcc287c, 4), (const, 0x0, 4)) | (unique, 0x10000058, 1) | (ram, 0xcc287c, 4), (const, 0x0, 4) | inferred |
| 27 | 0x4727e4 | (unique, 0x10000059, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000059, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x4727e4 | (unique, 0x1000005b, 1) = bool_or((unique, 0x10000058, 1), (unique, 0x10000059, 1)) | (unique, 0x1000005b, 1) | (unique, 0x10000058, 1), (unique, 0x10000059, 1) | inferred |
| 29 | 0x4727e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x4727e8 | (ram, 0x9d2018, 8) = phi((ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0... | inferred |
| 31 | 0x4727e8 | (ram, 0x9d2050, 8) = phi((ram, 0x9d2050, 8), (ram, 0x9d2050, 8), (ram, 0x9d2050, 8), (ram, 0x9d2050, 8)) | (ram, 0x9d2050, 8) | (ram, 0x9d2050, 8), (ram, 0x9d2050, 8), (ram, 0x9d2050, 8), (ram, 0... | inferred |
| 32 | 0x4727e8 | (ram, 0x9d2220, 8) = phi((ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0... | inferred |
| 33 | 0x4727e8 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 34 | 0x4727e8 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0... | inferred |
| 35 | 0x4727e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4727ec | (register, 0x4000, 1) = (ram, 0x32c250, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (unique, 0x48f00, 4) | inferred |
| 37 | 0x4727ec | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0x3f, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0x3f, 4) | inferred |
| 38 | 0x4727ec | (ram, 0x9d2050, 8) = indirect((ram, 0x9d2050, 8), (const, 0x3f, 4)) | (ram, 0x9d2050, 8) | (ram, 0x9d2050, 8), (const, 0x3f, 4) | inferred |
| 39 | 0x4727ec | (ram, 0x9d2220, 8) = indirect((ram, 0x9d2220, 8), (const, 0x3f, 4)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (const, 0x3f, 4) | inferred |
| 40 | 0x4727ec | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x3f, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x3f, 4) | inferred |
| 41 | 0x4727ec | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x3f, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x3f, 4) | inferred |
| 42 | 0x4727f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x4727f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x4727f4 | if ((register, 0x4000, 1)) goto (ram, 0x472808, 1) |  | (ram, 0x472808, 1), (register, 0x4000, 1) | inferred |
| 45 | 0x4727fc | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (unique, 0x48f00, 4) | inferred |
| 46 | 0x4727fc | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0x4a, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0x4a, 4) | inferred |
| 47 | 0x4727fc | (ram, 0x9d2050, 8) = indirect((ram, 0x9d2050, 8), (const, 0x4a, 4)) | (ram, 0x9d2050, 8) | (ram, 0x9d2050, 8), (const, 0x4a, 4) | inferred |
| 48 | 0x4727fc | (ram, 0x9d2220, 8) = indirect((ram, 0x9d2220, 8), (const, 0x4a, 4)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (const, 0x4a, 4) | inferred |
| 49 | 0x4727fc | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x4a, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x4a, 4) | inferred |
| 50 | 0x4727fc | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x4a, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x4a, 4) | inferred |
| 51 | 0x472800 | if ((unique, 0x100000b0, 1)) goto (ram, 0x472840, 1) |  | (ram, 0x472840, 1), (unique, 0x100000b0, 1) | inferred |
| 52 | 0x472800 | (unique, 0x100000b0, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000b0, 1) | (register, 0x4000, 1) | inferred |
| 53 | 0x47280c | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | inferred |
| 54 | 0x47280c | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0x92, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0x92, 4) | inferred |
| 55 | 0x47280c | (ram, 0x9d2050, 8) = indirect((ram, 0x9d2050, 8), (const, 0x92, 4)) | (ram, 0x9d2050, 8) | (ram, 0x9d2050, 8), (const, 0x92, 4) | inferred |
| 56 | 0x47280c | (ram, 0x9d2220, 8) = indirect((ram, 0x9d2220, 8), (const, 0x92, 4)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (const, 0x92, 4) | inferred |
| 57 | 0x47280c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x92, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x92, 4) | inferred |
| 58 | 0x47280c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x92, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x92, 4) | inferred |
| 59 | 0x472810 | if ((unique, 0x100000b1, 1)) goto (ram, 0x472820, 1) |  | (ram, 0x472820, 1), (unique, 0x100000b1, 1) | inferred |
| 60 | 0x472810 | (unique, 0x100000b1, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000b1, 1) | (register, 0x4000, 1) | inferred |
| 61 | 0x472814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x472814 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x472818 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (unique, 0x48f00, 4) | inferred |
| 64 | 0x472818 | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0x9c, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0x9c, 4) | inferred |
| 65 | 0x472818 | (ram, 0x9d2050, 8) = indirect((ram, 0x9d2050, 8), (const, 0x9c, 4)) | (ram, 0x9d2050, 8) | (ram, 0x9d2050, 8), (const, 0x9c, 4) | inferred |
| 66 | 0x472818 | (ram, 0x9d2220, 8) = indirect((ram, 0x9d2220, 8), (const, 0x9c, 4)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (const, 0x9c, 4) | inferred |
| 67 | 0x472818 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x9c, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x9c, 4) | inferred |
| 68 | 0x472818 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x9c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x9c, 4) | inferred |
| 69 | 0x47281c | if ((unique, 0x100000b2, 1)) goto (ram, 0x472840, 1) |  | (ram, 0x472840, 1), (unique, 0x100000b2, 1) | inferred |
| 70 | 0x47281c | (unique, 0x100000b2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000b2, 1) | (register, 0x4000, 1) | inferred |
| 71 | 0x472820 | (ram, 0x9d2018, 8) = phi((ram, 0x9d2018, 8), (ram, 0x9d2018, 8)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (ram, 0x9d2018, 8) | inferred |
| 72 | 0x472820 | (ram, 0x9d2050, 8) = phi((ram, 0x9d2050, 8), (ram, 0x9d2050, 8)) | (ram, 0x9d2050, 8) | (ram, 0x9d2050, 8), (ram, 0x9d2050, 8) | inferred |
| 73 | 0x472820 | (ram, 0x9d2220, 8) = phi((ram, 0x9d2220, 8), (ram, 0x9d2220, 8)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (ram, 0x9d2220, 8) | inferred |
| 74 | 0x472820 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 75 | 0x472820 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 76 | 0x472824 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x472824 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 78 | 0x472824 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 79 | 0x47282c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x47282c | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e20, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x9d8e20, 8) | inferred |
| 81 | 0x47282c | (unique, 0xe300, 8) = ptradd((unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 82 | 0x472830 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x472834 | if ((register, 0x108, 1)) goto (ram, 0x472840, 1) |  | (ram, 0x472840, 1), (register, 0x108, 1) | inferred |
| 84 | 0x472840 | (ram, 0x9d2018, 8) = phi((ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0... | inferred |
| 85 | 0x472840 | (ram, 0x9d2050, 8) = phi((ram, 0x9d2050, 8), (ram, 0x9d2050, 8), (ram, 0x9d2050, 8), (ram, 0x9d2050, 8)) | (ram, 0x9d2050, 8) | (ram, 0x9d2050, 8), (ram, 0x9d2050, 8), (ram, 0x9d2050, 8), (ram, 0... | inferred |
| 86 | 0x472840 | (ram, 0x9d2220, 8) = phi((ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0x9d2220, 8), (ram, 0... | inferred |
| 87 | 0x472840 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 88 | 0x472840 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0... | inferred |
| 89 | 0x472844 | (register, 0x108, 1) = int_equal((ram, 0x9d2050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d2050, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x472848 | if ((register, 0x108, 1)) goto (ram, 0x47286c, 1) |  | (ram, 0x47286c, 1), (register, 0x108, 1) | inferred |
| 91 | 0x472850 | (register, 0x108, 1) = int_equal((ram, 0x9d2018, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d2018, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x472854 | if ((register, 0x108, 1)) goto (ram, 0x472874, 1) |  | (ram, 0x472874, 1), (register, 0x108, 1) | inferred |
| 93 | 0x47285c | (register, 0x108, 1) = int_notequal((ram, 0x9d2220, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d2220, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x472860 | if ((register, 0x108, 1)) goto (ram, 0x47287c, 1) |  | (ram, 0x47287c, 1), (register, 0x108, 1) | inferred |
| 95 | 0x472864 | (register, 0x4000, 4) = copy((const, 0x2000, 4)) | (register, 0x4000, 4) | (const, 0x2000, 4) | inferred |
| 96 | 0x472868 | branch((ram, 0x472878, 1)) |  | (ram, 0x472878, 1) | inferred |
| 97 | 0x47286c | (register, 0x4000, 4) = copy((const, 0x80, 4)) | (register, 0x4000, 4) | (const, 0x80, 4) | inferred |
| 98 | 0x472870 | branch((ram, 0x472878, 1)) |  | (ram, 0x472878, 1) | inferred |
| 99 | 0x472874 | (register, 0x4000, 4) = copy((const, 0x100, 4)) | (register, 0x4000, 4) | (const, 0x100, 4) | inferred |
| 100 | 0x472878 | (ram, 0x31ae10, 8)((register, 0x4000, 4)) |  | (ram, 0x31ae10, 8), (register, 0x4000, 4) | inferred |
| 101 | 0x472878 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 102 | 0x472878 | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0x8b, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0x8b, 4) | inferred |
| 103 | 0x472878 | (ram, 0x9d2050, 8) = indirect((ram, 0x9d2050, 8), (const, 0x8b, 4)) | (ram, 0x9d2050, 8) | (ram, 0x9d2050, 8), (const, 0x8b, 4) | inferred |
| 104 | 0x472878 | (ram, 0x9d2220, 8) = indirect((ram, 0x9d2220, 8), (const, 0x8b, 4)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8), (const, 0x8b, 4) | inferred |
| 105 | 0x472878 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x8b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x8b, 4) | inferred |
| 106 | 0x472878 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x8b, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x8b, 4) | inferred |
| 107 | 0x472880 | (ram, 0x9d2018, 8) = copy((ram, 0x9d2018, 8)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8) | inferred |
| 108 | 0x472880 | (ram, 0x9d2050, 8) = copy((ram, 0x9d2050, 8)) | (ram, 0x9d2050, 8) | (ram, 0x9d2050, 8) | inferred |
| 109 | 0x472880 | (ram, 0x9d2220, 8) = copy((ram, 0x9d2220, 8)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8) | inferred |
| 110 | 0x472880 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 111 | 0x472880 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 112 | 0x472888 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 113 | 0x472888 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 114 | 0x472888 | (ram, 0x9d2018, 8) = copy((ram, 0x9d2018, 8)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8) | inferred |
| 115 | 0x472888 | (ram, 0x9d2050, 8) = copy((ram, 0x9d2050, 8)) | (ram, 0x9d2050, 8) | (ram, 0x9d2050, 8) | inferred |
| 116 | 0x472888 | (ram, 0x9d2220, 8) = copy((ram, 0x9d2220, 8)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8) | inferred |
| 117 | 0x472888 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 118 | 0x472888 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 119 | 0x472888 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x472888 | (ram, 0x9d2018, 8) = copy((ram, 0x9d2018, 8)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8) | inferred |
| 121 | 0x472888 | (ram, 0x9d2050, 8) = copy((ram, 0x9d2050, 8)) | (ram, 0x9d2050, 8) | (ram, 0x9d2050, 8) | inferred |
| 122 | 0x472888 | (ram, 0x9d2220, 8) = copy((ram, 0x9d2220, 8)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8) | inferred |
| 123 | 0x472888 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 124 | 0x472888 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 125 | 0x472888 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 126 | 0x472888 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 127 | 0x472888 | (ram, 0x9d2018, 8) = copy((ram, 0x9d2018, 8)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8) | inferred |
| 128 | 0x472888 | (ram, 0x9d2050, 8) = copy((ram, 0x9d2050, 8)) | (ram, 0x9d2050, 8) | (ram, 0x9d2050, 8) | inferred |
| 129 | 0x472888 | (ram, 0x9d2220, 8) = copy((ram, 0x9d2220, 8)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8) | inferred |
| 130 | 0x472888 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 131 | 0x472888 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 132 | 0x472888 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 133 | 0x472888 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 134 | 0x472888 | (ram, 0x9d2018, 8) = copy((ram, 0x9d2018, 8)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8) | inferred |
| 135 | 0x472888 | (ram, 0x9d2050, 8) = copy((ram, 0x9d2050, 8)) | (ram, 0x9d2050, 8) | (ram, 0x9d2050, 8) | inferred |
| 136 | 0x472888 | (ram, 0x9d2220, 8) = copy((ram, 0x9d2220, 8)) | (ram, 0x9d2220, 8) | (ram, 0x9d2220, 8) | inferred |
| 137 | 0x472888 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 138 | 0x472888 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 139 | 0x472888 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x472794\n0x4727b0"]
    BB1["Block 1\n0x4727b4\n0x4727b8"]
    BB2["Block 2\n0x4727bc\n0x4727c0"]
    BB3["Block 3\n0x4727c4\n0x4727c8"]
    BB4["Block 4\n0x4727cc\n0x4727e4"]
    BB5["Block 5\n0x4727e8\n0x4727f4"]
    BB6["Block 6\n0x472808\n0x472810"]
    BB7["Block 7\n0x472814\n0x47281c"]
    BB8["Block 8\n0x472820\n0x472834"]
    BB9["Block 9\n0x472838\n0x472888"]
    BB10["Block 10\n0x4727f8\n0x472800"]
    BB11["Block 11\n0x472838\n0x472888"]
    BB12["Block 12\n0x472840\n0x472848"]
    BB13["Block 13\n0x47286c\n0x472870"]
    BB14["Block 14\n0x47284c\n0x472854"]
    BB15["Block 15\n0x472874\n0x472874"]
    BB16["Block 16\n0x472858\n0x472860"]
    BB17["Block 17\n0x47287c\n0x472888"]
    BB18["Block 18\n0x472864\n0x472868"]
    BB19["Block 19\n0x472878\n0x472888"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x472794 | 0x4727b0 | 0 | 2 |
| 1 | 0x4727b4 | 0x4727b8 | 1 | 2 |
| 2 | 0x4727bc | 0x4727c0 | 1 | 2 |
| 3 | 0x4727c4 | 0x4727c8 | 1 | 2 |
| 4 | 0x4727cc | 0x4727e4 | 2 | 2 |
| 5 | 0x4727e8 | 0x4727f4 | 4 | 2 |
| 6 | 0x472808 | 0x472810 | 1 | 2 |
| 7 | 0x472814 | 0x47281c | 1 | 2 |
| 8 | 0x472820 | 0x472834 | 2 | 2 |
| 9 | 0x472838 | 0x472888 | 1 | 0 |
| 10 | 0x4727f8 | 0x472800 | 1 | 2 |
| 11 | 0x472838 | 0x472888 | 1 | 0 |
| 12 | 0x472840 | 0x472848 | 4 | 2 |
| 13 | 0x47286c | 0x472870 | 1 | 1 |
| 14 | 0x47284c | 0x472854 | 1 | 2 |
| 15 | 0x472874 | 0x472874 | 1 | 1 |
| 16 | 0x472858 | 0x472860 | 1 | 2 |
| 17 | 0x47287c | 0x472888 | 1 | 0 |
| 18 | 0x472864 | 0x472868 | 1 | 1 |
| 19 | 0x472878 | 0x472888 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x472794\n0x4727b3"]
    BB1["Block 1\n0x4727b4\n0x4727bb"]
    BB2["Block 2\n0x4727bc\n0x4727c3"]
    BB3["Block 3\n0x4727c4\n0x4727cb"]
    BB4["Block 4\n0x4727cc\n0x4727e7"]
    BB5["Block 5\n0x4727e8\n0x4727f7"]
    BB6["Block 6\n0x4727f8\n0x472803"]
    BB7["Block 7\n0x472804\n0x472807"]
    BB8["Block 8\n0x472808\n0x472813"]
    BB9["Block 9\n0x472814\n0x47281f"]
    BB10["Block 10\n0x472820\n0x472837"]
    BB11["Block 11\n0x472838\n0x47283f"]
    BB12["Block 12\n0x472840\n0x47284b"]
    BB13["Block 13\n0x47284c\n0x472857"]
    BB14["Block 14\n0x472858\n0x472863"]
    BB15["Block 15\n0x472864\n0x47286b"]
    BB16["Block 16\n0x47286c\n0x472873"]
    BB17["Block 17\n0x472874\n0x472877"]
    BB18["Block 18\n0x472878\n0x47287b"]
    BB19["Block 19\n0x47287c\n0x47287f"]
    BB20["Block 20\n0x472880\n0x47288b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB20
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x472794 | 0x4727b3 | 8 |
| 1 | 0x4727b4 | 0x4727bb | 2 |
| 2 | 0x4727bc | 0x4727c3 | 2 |
| 3 | 0x4727c4 | 0x4727cb | 2 |
| 4 | 0x4727cc | 0x4727e7 | 7 |
| 5 | 0x4727e8 | 0x4727f7 | 4 |
| 6 | 0x4727f8 | 0x472803 | 3 |
| 7 | 0x472804 | 0x472807 | 1 |
| 8 | 0x472808 | 0x472813 | 3 |
| 9 | 0x472814 | 0x47281f | 3 |
| 10 | 0x472820 | 0x472837 | 6 |
| 11 | 0x472838 | 0x47283f | 2 |
| 12 | 0x472840 | 0x47284b | 3 |
| 13 | 0x47284c | 0x472857 | 3 |
| 14 | 0x472858 | 0x472863 | 3 |
| 15 | 0x472864 | 0x47286b | 2 |
| 16 | 0x47286c | 0x472873 | 2 |
| 17 | 0x472874 | 0x472877 | 1 |
| 18 | 0x472878 | 0x47287b | 1 |
| 19 | 0x47287c | 0x47287f | 1 |
| 20 | 0x472880 | 0x47288b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 10 |
| 5 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 12 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOut | CVector2D * |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c3e0, 8) |
| call_arg | callee: (ram, 0x32c250, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsReleased["IsReleased"]
    IsReleased_caller["IsReleased"]
    IsReleased_caller --> IsReleased
    LIB_KeyboardState_callee["LIB_KeyboardState"]
    IsReleased -->|"call"| LIB_KeyboardState_callee
    Replaces_callee["Replaces"]
    IsReleased -->|"call"| Replaces_callee
    IsReleased_callee["IsReleased"]
    IsReleased -->|"call"| IsReleased_callee
    Implements_callee["Implements"]
    IsReleased -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    IsReleased -->|"call"| IsReleased_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    IsReleased -->|"call"| ConditionSatisfied_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsReleased` | `CWidget` | `0x321360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_KeyboardState` | `—` | `0x32c3e0` | `0x4727d0` | No | Yes | LIB_KeyboardState |
| `Replaces` | `CHID` | `0x32c250` | `0x4727ec` | No | Yes | Replaces |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x4727fc` | No | Yes | IsReleased |
| `Implements` | `CHID` | `0x321cd0` | `0x47280c` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x472818` | No | Yes | IsReleased |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x472878` | No | Yes | ConditionSatisfied |

## Reference Graph

**Incoming:** 63 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a60` | — | — | DATA | No | Yes |
| `0x32136c` | CWidget::IsReleased | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f360` | — | — | INDIRECTION | No | Yes |
| `0x8aa330` | — | — | DATA | No | Yes |
| `0x926c30` | — | — | DATA | No | Yes |
| `0x926d58` | — | — | DATA | No | Yes |
| `0x926e80` | — | — | DATA | No | Yes |
| `0x926fa8` | — | — | DATA | No | Yes |
| `0x9270d8` | — | — | DATA | No | Yes |
| `0x927380` | — | — | DATA | No | Yes |
| `0x9274a8` | — | — | DATA | No | Yes |
| `0x9275d0` | — | — | DATA | No | Yes |
| `0x9276f8` | — | — | DATA | No | Yes |
| `0x927820` | — | — | DATA | No | Yes |
| `0x927948` | — | — | DATA | No | Yes |
| `0x927a70` | — | — | DATA | No | Yes |
| `0x927b98` | — | — | DATA | No | Yes |
| `0x927cc0` | — | — | DATA | No | Yes |
| `0x927de8` | — | — | DATA | No | Yes |
| `0x927f10` | — | — | DATA | No | Yes |
| `0x928038` | — | — | DATA | No | Yes |
| `0x928160` | — | — | DATA | No | Yes |
| `0x928288` | — | — | DATA | No | Yes |
| `0x9283b0` | — | — | DATA | No | Yes |
| `0x9284d8` | — | — | DATA | No | Yes |
| `0x928600` | — | — | DATA | No | Yes |
| `0x928728` | — | — | DATA | No | Yes |
| `0x928850` | — | — | DATA | No | Yes |
| `0x928978` | — | — | DATA | No | Yes |
| `0x928aa0` | — | — | DATA | No | Yes |
| `0x928bc8` | — | — | DATA | No | Yes |
| `0x929080` | — | — | DATA | No | Yes |
| `0x9291a8` | — | — | DATA | No | Yes |
| `0x9292d0` | — | — | DATA | No | Yes |
| `0x9293f8` | — | — | DATA | No | Yes |
| `0x929520` | — | — | DATA | No | Yes |
| `0x929648` | — | — | DATA | No | Yes |
| `0x929770` | — | — | DATA | No | Yes |
| `0x929898` | — | — | DATA | No | Yes |
| `0x9299c0` | — | — | DATA | No | Yes |
| `0x929ae8` | — | — | DATA | No | Yes |
| `0x929c10` | — | — | DATA | No | Yes |
| `0x929d38` | — | — | DATA | No | Yes |
| `0x929e60` | — | — | DATA | No | Yes |
| `0x929f88` | — | — | DATA | No | Yes |
| `0x92a0b0` | — | — | DATA | No | Yes |
| `0x92a1d8` | — | — | DATA | No | Yes |
| `0x92a300` | — | — | DATA | No | Yes |
| `0x92a428` | — | — | DATA | No | Yes |
| `0x92a550` | — | — | DATA | No | Yes |
| `0x92a678` | — | — | DATA | No | Yes |
| `0x92a7a0` | — | — | DATA | No | Yes |
| `0x92a8c8` | — | — | DATA | No | Yes |
| `0x92a9f0` | — | — | DATA | No | Yes |
| `0x92ac40` | — | — | DATA | No | Yes |
| `0x92ae90` | — | — | DATA | No | Yes |
| `0x92afb8` | — | — | DATA | No | Yes |
| `0x92b0e0` | — | — | DATA | No | Yes |
| `0x92b208` | — | — | DATA | No | Yes |
| `0x92b458` | — | — | DATA | No | Yes |
| `0x92b580` | — | — | DATA | No | Yes |
| `0x92b6a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidget::IsReleased | CWidget | WRITE | Yes | Yes |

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
