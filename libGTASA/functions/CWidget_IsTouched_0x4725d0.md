# Function: `IsTouched`

> **Qualified Name:** `CWidget::IsTouched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4725d0` |
| **Signature** | `bool IsTouched(CWidget * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x4725d0` .. `0x472793` |

## Function Metadata

**Comment:**

Widget.cpp:228
DWARF DIE: 3073df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsTouched(CWidget * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4725d0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsTouched(CWidget * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_KeyboardState @ 0x32c3e0 | (global)
 * CALLEE: Replaces @ 0x32c250 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsTouchDown @ 0x31b010 | CTouchInterface
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: ? @ (register, 0x40a8, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CVector2D * | CVector2D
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
 * TYPE: _func_int * | _func_int
 * TYPE: CWidget * | CWidget
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: OSPointerState | OSPointerState
 * TYPE: bool | bool
 */

/* Widget.cpp:228
   DWARF DIE: 3073df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsTouched(CWidget * this, CVector2D * pVecOut) */

bool __thiscall CWidget::IsTouched(CWidget *this,CVector2D *pVecOut)

{
  bool bVar1;
  OSPointerState OVar2;
  uint uVar3;
  int nTouchIndex;
  CWidget *pCVar4;
  CWidget *pCVar5;
  _func_int *p_Var6;
  CVector2D local_28;
  
                    /* Begin: inline bool AndroidBackEnabled(CWidget * this)
                       Unresolved local var: CWidget * pWidgetRadar@[???] */
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if ((((this->m_bEnabled != false) && ((*(byte *)((long)&this->m_nFlags + 1) >> 5 & 1) != 0)) &&
      ((CTouchInterface::m_pWidgets[0xa1] == (CWidget *)0x0 ||
       (CTouchInterface::m_pWidgets[0xa1]->m_bEnabled == false)))) &&
     (((OVar2 = LIB_KeyboardState(KK_ESCAPE), OVar2 == OSPS_ButtonPressed ||
       (OVar2 = LIB_KeyboardState(KK_ESCAPE), OVar2 == OSPS_ButtonDown)) && (skipFrame == 0)))) {
    return true;
  }
  bVar1 = CHID::Replaces(this->m_HIDMapping);
  if (bVar1) {
    bVar1 = CHID::IsPressed(this->m_HIDMapping,(float *)0x0);
    return bVar1;
  }
  bVar1 = CHID::Implements(this->m_HIDMapping);
  if ((bVar1) && (bVar1 = CHID::IsPressed(this->m_HIDMapping,(float *)0x0), bVar1)) {
    return true;
  }
  if ((((byte)this->m_nFlags >> 6 & 1) != 0) &&
     (bVar1 = CTouchInterface::IsTouchDown(this->m_nTouchIndex), bVar1)) {
    p_Var6 = this->_vptr_CWidget[3];
    local_28 = CTouchInterface::GetTouchPosition(this->m_nTouchIndex);
    uVar3 = (*p_Var6)(this,&local_28,1);
    if ((uVar3 & 1) != 0) {
      return true;
    }
  }
  nTouchIndex = this->m_nTouchIndex;
  pCVar4 = m_pInitialTouchWidget[nTouchIndex];
  if (((byte)this->m_nFlags >> 5 & 1) == 0) {
    if (pCVar4 != this) {
      return false;
    }
    bVar1 = CTouchInterface::IsTouchDown(nTouchIndex);
    if (!bVar1) {
      return false;
    }
    p_Var6 = this->_vptr_CWidget[3];
    local_28 = CTouchInterface::GetTouchPosition(this->m_nTouchIndex);
    uVar3 = (*p_Var6)(this,&local_28,1);
  }
  else {
    pCVar5 = (CWidget *)0x0;
    if (pCVar4 != (CWidget *)0x0) {
      uVar3 = (*pCVar4->_vptr_CWidget[9])(pCVar4);
      if ((uVar3 & 1) != 0) {
        return false;
      }
      nTouchIndex = this->m_nTouchIndex;
      pCVar5 = m_pInitialTouchWidget[nTouchIndex];
    }
    if (pCVar5 == this) {
      return true;
    }
    bVar1 = CTouchInterface::IsTouchDown(nTouchIndex);
    if (!bVar1) {
      return false;
    }
    uVar3 = (*this->_vptr_CWidget[3])(this,m_vecTouchAnchor + this->m_nTouchIndex,1);
  }
  if ((uVar3 & 1) == 0) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4725e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4725e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4725e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x4725e8` | **CBRANCH** | `` | `(ram, 0x47263c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4725ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x4725ec` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4725ec` | **INT_ADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x1, 8)` | Integer addition |
| 7 | `0x4725ec` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 8 | `0x4725ec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 9 | `0x4725f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x4725f0` | **CBRANCH** | `` | `(ram, 0x47263c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4725f0` | **INT_RIGHT** | `(unique, 0x1000009f, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x4725f0` | **INT_AND** | `(unique, 0x100000a0, 1)` | `(unique, 0x1000009f, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x472600` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x472600` | **CBRANCH** | `` | `(ram, 0x47260c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x472604` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x472604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2518, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x472608` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x472608` | **CBRANCH** | `` | `(ram, 0x47263c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x472610` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3e0, 8), (const, 0x0, 4)` | Direct function call |
| 20 | `0x472610` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x472610` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x472610` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x472614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 24 | `0x472618` | **CBRANCH** | `` | `(ram, 0x47262c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x472620` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3e0, 8), (const, 0x0, 4)` | Direct function call |
| 26 | `0x472620` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x472620` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x472620` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x472624` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 30 | `0x472628` | **CBRANCH** | `` | `(ram, 0x47263c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x47262c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x47262c` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x47262c` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x472638` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc287c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x472638` | **CBRANCH** | `` | `(ram, 0x47277c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x47263c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x47263c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x47263c` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x47263c` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x47263c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x472640` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c250, 8), (unique, 0x48f00, 4)` | Direct function call |
| 42 | `0x472640` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x472640` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x472640` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x472644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x472644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x472648` | **CBRANCH** | `` | `(ram, 0x472664, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x472660` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 49 | `0x472660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 50 | `0x472660` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 51 | `0x472660` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x472660` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 53 | `0x472660` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x472660` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 55 | `0x472668` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 56 | `0x472668` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x472668` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x472668` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x47266c` | **CBRANCH** | `` | `(ram, 0x472680, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 60 | `0x472670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x472670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x472678` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 63 | `0x472678` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x472678` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x472678` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x47267c` | **CBRANCH** | `` | `(ram, 0x47277c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 67 | `0x472680` | **LOAD** | `(unique, 0x100001cc, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x472680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x472680` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x472680` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x472680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x472680` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x472684` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 74 | `0x472684` | **CBRANCH** | `` | `(ram, 0x4726c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x472684` | **INT_RIGHT** | `(unique, 0x100000a1, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x472684` | **INT_AND** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a1, 1), (const, 0x1, 1)` | Bitwise AND |
| 77 | `0x472688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x472688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x47268c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (unique, 0x48f00, 4)` | Direct function call |
| 80 | `0x47268c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x47268c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x47268c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x472690` | **CBRANCH** | `` | `(ram, 0x4726c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 84 | `0x472694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 85 | `0x472694` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x472698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x472698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x47269c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x47269c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4726a0` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 91 | `0x4726a0` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4726a0` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4726a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4726b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x40a8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 95 | `0x4726b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(VARIABLE, 0x0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4726b8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4726b8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4726bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 99 | `0x4726bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x4726bc` | **CBRANCH** | `` | `(ram, 0x472780, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4726c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4726c0` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4726c0` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4726c4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x4726c4` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x4726c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4726cc` | **LOAD** | `(unique, 0x100001d0, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x4726cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4726cc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x4726d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x4726d0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4726d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b9, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x4726d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 114 | `0x4726d4` | **CBRANCH** | `` | `(ram, 0x472718, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4726d4` | **INT_RIGHT** | `(unique, 0x100000a3, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x4726d4` | **INT_AND** | `(unique, 0x100000a4, 1)` | `(unique, 0x100000a3, 1), (const, 0x1, 1)` | Bitwise AND |
| 117 | `0x4726d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 118 | `0x4726dc` | **CBRANCH** | `` | `(ram, 0x472774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4726e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 120 | `0x4726e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4726e0` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4726e0` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4726e4` | **CBRANCH** | `` | `(ram, 0x472774, 1), (unique, 0x100001c9, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4726e4` | **BOOL_NEGATE** | `(unique, 0x100001c9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 125 | `0x4726e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 126 | `0x4726e8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4726ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x4726ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4726f0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x4726f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4726f4` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 132 | `0x4726f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4726f4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4726f4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4726f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x47270c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x40a8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 137 | `0x47270c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(VARIABLE, 0x0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x47270c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x47270c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x472718` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x472718` | **CBRANCH** | `` | `(ram, 0x472738, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x472718` | **COPY** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 143 | `0x47271c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 144 | `0x47271c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x472724` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x472724` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x472728` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 148 | `0x472728` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x472728` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x472728` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x47272c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 152 | `0x47272c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 153 | `0x47272c` | **CBRANCH** | `` | `(ram, 0x472774, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x472730` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x472730` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 156 | `0x472730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x472734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 158 | `0x472734` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x472734` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c1, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x472738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 161 | `0x472738` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000b1, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x472738` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x4cd00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x472738` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x472738` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x472738` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x47273c` | **CBRANCH** | `` | `(ram, 0x47277c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x472740` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (register, 0x4000, 4)` | Direct function call |
| 168 | `0x472740` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x472740` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x472740` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x472744` | **CBRANCH** | `` | `(ram, 0x472774, 1), (unique, 0x100001ca, 1)` | Conditional branch based on boolean condition |
| 172 | `0x472744` | **BOOL_NEGATE** | `(unique, 0x100001ca, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 173 | `0x472748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 174 | `0x472748` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x472750` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x472750` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 177 | `0x472750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x472758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x472758` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x472768` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x472768` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000c9, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x47276c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (...` | Indirect (virtual/computed) function call |
| 183 | `0x47276c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x47276c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x47276c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x472770` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 187 | `0x472770` | **INT_EQUAL** | `(unique, 0x10000191, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 188 | `0x472770` | **CBRANCH** | `` | `(ram, 0x472780, 1), (unique, 0x10000191, 1)` | Conditional branch based on boolean condition |
| 189 | `0x472770` | **MULTIEQUAL** | `(unique, 0x10000193, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x472770` | **MULTIEQUAL** | `(unique, 0x1000019b, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x472770` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x472780` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 193 | `0x472780` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 194 | `0x472790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 195 | `0x472790` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 196 | `0x472790` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 197 | `0x472790` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 198 | `0x472790` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 199 | `0x472790` | **COPY** | `(ram, 0x9d2518, 8)` | `(unique, 0x10000193, 8)` | Direct copy/assignment of a value |
| 200 | `0x472790` | **COPY** | `(ram, 0xcc287c, 4)` | `(unique, 0x1000019b, 4)` | Direct copy/assignment of a value |
| 201 | `0x472790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 202 | `0x472790` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 203 | `0x472790` | **COPY** | `(ram, 0x9d2518, 8)` | `(unique, 0x10000193, 8)` | Direct copy/assignment of a value |
| 204 | `0x472790` | **COPY** | `(ram, 0xcc287c, 4)` | `(unique, 0x1000019b, 4)` | Direct copy/assignment of a value |
| 205 | `0x472790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 206 | `0x472790` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 207 | `0x472790` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 208 | `0x472790` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 209 | `0x472790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 210 | `0x472790` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 211 | `0x472790` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 212 | `0x472790` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 213 | `0x472790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 214 | `0x472790` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 215 | `0x472790` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 216 | `0x472790` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 217 | `0x472790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 218 | `0x472790` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 219 | `0x472790` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 220 | `0x472790` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 221 | `0x472790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 222 | `0x472790` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 223 | `0x472790` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 224 | `0x472790` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 225 | `0x472790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 226 | `0x472790` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 227 | `0x472790` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 228 | `0x472790` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 229 | `0x472790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 230 | `0x472790` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 231 | `0x472790` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 232 | `0x472790` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 233 | `0x472790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecOut | (register, 0x4008, 8) | ? | — | — | — | — |
| local_28 | (VARIABLE, 0x0, 8) | ? | — | 232 | 1088 | 856 |
| local_28 | (VARIABLE, 0x0, 8) | ? | — | 164 | 1082 | 918 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1075 | 1095 | 20 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1075 | 1096 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1076 | 1096 | 20 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1095 | 1096 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1077 | 1095 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1077 | 1078 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1078 | 1097 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1079 | 1097 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1080 | 1097 | 17 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1080 | 1094 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1082 | 1094 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1083 | 1094 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1086 | 1087 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1087 | 1087 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1088 | 1088 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1083 | 1092 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1084 | 1092 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1084 | 1085 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1085 | 1085 | 0 |
| p_Var6 | (register, 0x40a8, 8) | ? | — | 162 | 181 | 19 |
| p_Var6 | (register, 0x40a8, 8) | ? | — | 230 | 249 | 19 |
| pCVar5 | (unique, 0x100000b1, 8) | ? | — | 893 | 1208 | 315 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 304 | 893 | 589 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 299 | 893 | 594 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 200 | 1280 | 1080 |
| nTouchIndex | (unique, 0x4cd00, 4) | ? | — | 189 | 1037 | 848 |
| nTouchIndex | (unique, 0x4cd00, 4) | ? | — | 293 | 1037 | 744 |
| nTouchIndex | (register, 0x4000, 4) | ? | — | 311 | 1037 | 726 |
| uVar3 | (register, 0x4000, 4) | ? | — | 181 | 183 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 286 | 288 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 342 | 1291 | 949 |
| uVar3 | (register, 0x4000, 4) | ? | — | 340 | 1291 | 951 |
| uVar3 | (register, 0x4000, 4) | ? | — | 249 | 1291 | 1042 |
| OVar2 | (register, 0x4000, 4) | ? | — | 51 | 57 | 6 |
| OVar2 | (register, 0x4000, 4) | ? | — | 66 | 72 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 91 | 99 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 117 | 732 | 615 |
| bVar1 | (register, 0x4000, 1) | ? | — | 121 | 126 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 132 | 137 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 150 | 155 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 311 | 1328 | 1017 |
| bVar1 | (register, 0x4000, 1) | ? | — | 218 | 1327 | 1109 |
| this | (register, 0x4000, 8) | ? | — | 181 | 1284 | 1103 |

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
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x47262c | MULTIEQUAL@0x47263c |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x47263c | INDIRECT@0x472640 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x472680 | INDIRECT@0x47268c, MULTIEQUAL@0x4726c0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x4726c0 | INDIRECT@0x472728, MULTIEQUAL@0x472738, INDIRECT@0x4726e0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x472738 | INDIRECT@0x472740 |
| pCVar5 | (register, 0x4040, 8) | 0x472738 | INT_EQUAL@0x472738 |
| nTouchIndex | (register, 0x4000, 4) | 0x472738 | CALL@0x472740 |
| uVar3 | (register, 0x4000, 4) | 0x472770 | INT_AND@0x472770 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 120

## Decompiler AST

Nodes: 504 | Edges: 503

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4725d0 | — |
| block_1 | BlockNode | B1 | 0x4725ec | — |
| block_2 | BlockNode | B2 | 0x4725f4 | — |
| block_3 | BlockNode | B3 | 0x472604 | — |
| block_4 | BlockNode | B4 | 0x47260c | — |
| block_5 | BlockNode | B5 | 0x47261c | — |
| block_6 | BlockNode | B6 | 0x47262c | — |
| block_7 | BlockNode | B7 | 0x47277c | — |
| block_8 | BlockNode | B8 | 0x47263c | — |
| block_9 | BlockNode | B9 | 0x47264c | — |
| block_10 | BlockNode | B10 | 0x472664 | — |
| block_11 | BlockNode | B11 | 0x472670 | — |
| block_12 | BlockNode | B12 | 0x47277c | — |
| block_13 | BlockNode | B13 | 0x472680 | — |
| block_14 | BlockNode | B14 | 0x472688 | — |
| block_15 | BlockNode | B15 | 0x472694 | — |
| block_16 | BlockNode | B16 | 0x472780 | — |
| block_17 | BlockNode | B17 | 0x4726c0 | — |
| block_18 | BlockNode | B18 | 0x472718 | — |
| block_19 | BlockNode | B19 | 0x47271c | — |
| block_20 | BlockNode | B20 | 0x472774 | — |
| block_21 | BlockNode | B21 | 0x472730 | — |
| block_22 | BlockNode | B22 | 0x472738 | — |
| block_23 | BlockNode | B23 | 0x47277c | — |
| block_24 | BlockNode | B24 | 0x472740 | — |
| block_25 | BlockNode | B25 | 0x472774 | — |
| block_26 | BlockNode | B26 | 0x472748 | — |
| block_27 | BlockNode | B27 | 0x4726d8 | — |
| block_28 | BlockNode | B28 | 0x472774 | — |
| block_29 | BlockNode | B29 | 0x4726e0 | — |
| block_30 | BlockNode | B30 | 0x472774 | — |
| block_31 | BlockNode | B31 | 0x4726e8 | — |
| block_32 | BlockNode | B32 | 0x472770 | — |
| block_33 | BlockNode | B33 | 0x472780 | — |
| block_34 | BlockNode | B34 | 0x472774 | — |
| stmt_0 | StmtNode | load | 0x4725e4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4725e4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4725e8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4725e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x47263c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4725ec | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4725ec | 5 |
| expr_11 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4725ec | 6 |
| expr_13 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4725ec | 7 |
| expr_15 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4725ec | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4725f0 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a0, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4725f0 | 10 |
| expr_21 | ExprNode | None (ram, 0x47263c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4725f0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009f, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4725f0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x1000009f, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x472600 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x472600 | 14 |
| expr_29 | ExprNode | None (ram, 0x47260c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x472604 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x472604 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9d2518, 8), (const, 0x59, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x472608 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x472608 | 18 |
| expr_37 | ExprNode | None (ram, 0x47263c, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | call | 0x472610 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x32c3e0, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x472610 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x33, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x472610 | 21 |
| expr_43 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x33, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x472610 | 22 |
| expr_45 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x33, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x472614 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x472618 | 24 |
| expr_49 | ExprNode | None (ram, 0x47262c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | call | 0x472620 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x32c3e0, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x472620 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x472620 | 27 |
| expr_55 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x472620 | 28 |
| expr_57 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x472624 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x472628 | 30 |
| expr_61 | ExprNode | None (ram, 0x47263c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x47262c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x47262c | 32 |
| expr_65 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47262c | 33 |
| expr_67 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x472638 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc287c, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x472638 | 35 |
| expr_71 | ExprNode | None (ram, 0x47277c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | load | 0x47263c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x47263c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x47263c | 38 |
| expr_77 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)... | — | — |
| stmt_78 | StmtNode | assignment | 0x47263c | 39 |
| expr_79 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)... | — | — |
| stmt_80 | StmtNode | assignment | 0x47263c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x472640 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x32c250, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x472640 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x472640 | 43 |
| expr_87 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x472640 | 44 |
| expr_89 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | load | 0x472644 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x472644 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x472648 | 47 |
| expr_95 | ExprNode | None (ram, 0x472664, 1), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | call | 0x472660 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | return | 0x472660 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x472660 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x472660 | 51 |
| expr_103 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x472660 | 52 |
| expr_105 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x472660 | 53 |
| expr_107 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x75, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x472660 | 54 |
| expr_109 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_110 | StmtNode | call | 0x472668 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x472668 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x79, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x472668 | 57 |
| expr_115 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x79, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x472668 | 58 |
| expr_117 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x79, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x47266c | 59 |
| expr_119 | ExprNode | None (ram, 0x472680, 1), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | load | 0x472670 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x472670 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x472678 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x472678 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x84, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x472678 | 64 |
| expr_129 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x84, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x472678 | 65 |
| expr_131 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x84, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x47267c | 66 |
| expr_133 | ExprNode | None (ram, 0x47277c, 1), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | load | 0x472680 | 67 |
| expr_135 | ExprNode | (unique, 0x100001cc, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x472680 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x472680 | 69 |
| expr_139 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x472680 | 70 |
| expr_141 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x472680 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x472680 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001cc, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x472684 | 73 |
| expr_147 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a2, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x472684 | 74 |
| expr_149 | ExprNode | None (ram, 0x4726c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x472684 | 75 |
| expr_151 | ExprNode | (unique, 0x100000a1, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x472684 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x100000a1, 1), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | load | 0x472688 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x472688 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_158 | StmtNode | call | 0x47268c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x47268c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x96, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47268c | 81 |
| expr_163 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x96, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x47268c | 82 |
| expr_165 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x96, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x472690 | 83 |
| expr_167 | ExprNode | None (ram, 0x4726c0, 1), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | load | 0x472694 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x472694 | 85 |
| expr_171 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x472698 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x472698 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_176 | StmtNode | load | 0x47269c | 88 |
| expr_177 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x47269c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x4726a0 | 90 |
| expr_181 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4726a0 | 91 |
| expr_183 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xa4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4726a0 | 92 |
| expr_185 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xa4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4726a4 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x4726b8 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (register, 0x40a8, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_190 | StmtNode | assignment | 0x4726b8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd8, 8) (VARIABLE, 0x0, 8), (const, 0xb5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4726b8 | 96 |
| expr_193 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xb5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4726b8 | 97 |
| expr_195 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xb5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4726bc | 98 |
| expr_197 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4726bc | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x4726bc | 100 |
| expr_201 | ExprNode | None (ram, 0x472780, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4726c0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x4726c0 | 102 |
| expr_205 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4726c0 | 103 |
| expr_207 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_208 | StmtNode | load | 0x4726c4 | 104 |
| expr_209 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4726c4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4726c4 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4726cc | 107 |
| expr_215 | ExprNode | (unique, 0x100001d0, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4726cc | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4726cc | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001d0, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | load | 0x4726d0 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4726d0 | 111 |
| expr_223 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4726d0 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b9, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x4726d4 | 113 |
| expr_227 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a4, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x4726d4 | 114 |
| expr_229 | ExprNode | None (ram, 0x472718, 1), (unique, 0x30c00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4726d4 | 115 |
| expr_231 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4726d4 | 116 |
| expr_233 | ExprNode | (unique, 0x100000a4, 1) (unique, 0x100000a3, 1), (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4726d8 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x4726dc | 118 |
| expr_237 | ExprNode | None (ram, 0x472774, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | call | 0x4726e0 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4726e0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xda, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4726e0 | 121 |
| expr_243 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xda, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4726e0 | 122 |
| expr_245 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xda, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x4726e4 | 123 |
| expr_247 | ExprNode | None (ram, 0x472774, 1), (unique, 0x100001c9, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4726e4 | 124 |
| expr_249 | ExprNode | (unique, 0x100001c9, 1) (register, 0x4000, 1) | — | — |
| stmt_250 | StmtNode | load | 0x4726e8 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4726e8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x4726ec | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4726ec | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_258 | StmtNode | load | 0x4726f0 | 129 |
| expr_259 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4726f0 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | call | 0x4726f4 | 131 |
| expr_263 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4726f4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xe8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4726f4 | 133 |
| expr_267 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xe8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4726f4 | 134 |
| expr_269 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xe8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4726f8 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_272 | StmtNode | call | 0x47270c | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (register, 0x40a8, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_274 | StmtNode | assignment | 0x47270c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffd8, 8) (VARIABLE, 0x0, 8), (const, 0xf9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x47270c | 138 |
| expr_277 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xf9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x47270c | 139 |
| expr_279 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xf9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x472718 | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x472718 | 141 |
| expr_283 | ExprNode | None (ram, 0x472738, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x472718 | 142 |
| expr_285 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x47271c | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x47271c | 144 |
| expr_289 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x472724 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x472724 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x472728 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x472728 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x11e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x472728 | 149 |
| expr_299 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x11e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x472728 | 150 |
| expr_301 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x11e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x47272c | 151 |
| expr_303 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x47272c | 152 |
| expr_305 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x47272c | 153 |
| expr_307 | ExprNode | None (ram, 0x472774, 1), (unique, 0x30c00, 1) | — | — |
| stmt_308 | StmtNode | load | 0x472730 | 154 |
| expr_309 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x472730 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x472730 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_314 | StmtNode | load | 0x472734 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x472734 | 158 |
| expr_317 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x472734 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c1, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_320 | StmtNode | assignment | 0x472738 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x472738 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b1, 8), (register, 0x4040, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x472738 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (unique, 0x4cd00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x472738 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x472738 | 164 |
| expr_329 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x472738 | 165 |
| expr_331 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x47273c | 166 |
| expr_333 | ExprNode | None (ram, 0x47277c, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | call | 0x472740 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (register, 0x4000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x472740 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x137, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x472740 | 169 |
| expr_339 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x137, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x472740 | 170 |
| expr_341 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x137, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x472744 | 171 |
| expr_343 | ExprNode | None (ram, 0x472774, 1), (unique, 0x100001ca, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x472744 | 172 |
| expr_345 | ExprNode | (unique, 0x100001ca, 1) (register, 0x4000, 1) | — | — |
| stmt_346 | StmtNode | load | 0x472748 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x472748 | 174 |
| expr_349 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | load | 0x472750 | 175 |
| expr_351 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x472750 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x472750 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_356 | StmtNode | load | 0x472758 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x472758 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x472768 | 180 |
| expr_361 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x472768 | 181 |
| expr_363 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000c9, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_364 | StmtNode | call | 0x47276c | 182 |
| expr_365 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_366 | StmtNode | assignment | 0x47276c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x154, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x47276c | 184 |
| expr_369 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x154, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x47276c | 185 |
| expr_371 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x154, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x472770 | 186 |
| expr_373 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x472770 | 187 |
| expr_375 | ExprNode | (unique, 0x10000191, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x472770 | 188 |
| expr_377 | ExprNode | None (ram, 0x472780, 1), (unique, 0x10000191, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x472770 | 189 |
| expr_379 | ExprNode | (unique, 0x10000193, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x472770 | 190 |
| expr_381 | ExprNode | (unique, 0x1000019b, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x472770 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x472780 | 192 |
| expr_385 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x472780 | 193 |
| expr_387 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_388 | StmtNode | return | 0x472790 | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x472790 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x472790 | 196 |
| expr_393 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x472790 | 197 |
| expr_395 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x472790 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x472790 | 199 |
| expr_399 | ExprNode | (ram, 0x9d2518, 8) (unique, 0x10000193, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x472790 | 200 |
| expr_401 | ExprNode | (ram, 0xcc287c, 4) (unique, 0x1000019b, 4) | — | — |
| stmt_402 | StmtNode | return | 0x472790 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x472790 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x472790 | 203 |
| expr_407 | ExprNode | (ram, 0x9d2518, 8) (unique, 0x10000193, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x472790 | 204 |
| expr_409 | ExprNode | (ram, 0xcc287c, 4) (unique, 0x1000019b, 4) | — | — |
| stmt_410 | StmtNode | return | 0x472790 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x472790 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x472790 | 207 |
| expr_415 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x472790 | 208 |
| expr_417 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_418 | StmtNode | return | 0x472790 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x472790 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x472790 | 211 |
| expr_423 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x472790 | 212 |
| expr_425 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_426 | StmtNode | return | 0x472790 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x472790 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x472790 | 215 |
| expr_431 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x472790 | 216 |
| expr_433 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_434 | StmtNode | return | 0x472790 | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x472790 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x472790 | 219 |
| expr_439 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x472790 | 220 |
| expr_441 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_442 | StmtNode | return | 0x472790 | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x472790 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x472790 | 223 |
| expr_447 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x472790 | 224 |
| expr_449 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_450 | StmtNode | return | 0x472790 | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x472790 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x472790 | 227 |
| expr_455 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x472790 | 228 |
| expr_457 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_458 | StmtNode | return | 0x472790 | 229 |
| expr_459 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x472790 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x472790 | 231 |
| expr_463 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4725e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4725e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 2 | 0x4725e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x4725e8 | if ((unique, 0x31500, 1)) goto (ram, 0x47263c, 1) |  | (ram, 0x47263c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4725ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x4725ec | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 6 | 0x4725ec | (unique, 0x100001dc, 8) = (unique, 0x100001d4, 8) + (const, 0x1, 8) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x1, 8) | exact |
| 7 | 0x4725ec | (unique, 0x100001d4, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000d9, 8) | inferred |
| 8 | 0x4725ec | (unique, 0xbc00, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001dc, 8) | inferred |
| 9 | 0x4725f0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a0, 1), (const, 0x0, 1) | inferred |
| 10 | 0x4725f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x47263c, 1) |  | (ram, 0x47263c, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x4725f0 | (unique, 0x1000009f, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000009f, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 12 | 0x4725f0 | (unique, 0x100000a0, 1) = int_and((unique, 0x1000009f, 1), (const, 0x1, 1)) | (unique, 0x100000a0, 1) | (unique, 0x1000009f, 1), (const, 0x1, 1) | inferred |
| 13 | 0x472600 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 14 | 0x472600 | if ((unique, 0x31600, 1)) goto (ram, 0x47260c, 1) |  | (ram, 0x47260c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x472604 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x472604 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2518, 8), (const, 0x59, 8) | inferred |
| 17 | 0x472608 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x472608 | if ((unique, 0x31300, 1)) goto (ram, 0x47263c, 1) |  | (ram, 0x47263c, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x472610 | (register, 0x4000, 4) = (ram, 0x32c3e0, 8)((const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32c3e0, 8), (const, 0x0, 4) | inferred |
| 20 | 0x472610 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x33, 4) | inferred |
| 21 | 0x472610 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x33, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x33, 4) | inferred |
| 22 | 0x472610 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x33, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x33, 4) | inferred |
| 23 | 0x472614 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 24 | 0x472618 | if ((register, 0x108, 1)) goto (ram, 0x47262c, 1) |  | (ram, 0x47262c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x472620 | (register, 0x4000, 4) = (ram, 0x32c3e0, 8)((const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32c3e0, 8), (const, 0x0, 4) | inferred |
| 26 | 0x472620 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x42, 4) | inferred |
| 27 | 0x472620 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x42, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x42, 4) | inferred |
| 28 | 0x472620 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x42, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x42, 4) | inferred |
| 29 | 0x472624 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 30 | 0x472628 | if ((register, 0x108, 1)) goto (ram, 0x47263c, 1) |  | (ram, 0x47263c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x47262c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 32 | 0x47262c | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 33 | 0x47262c | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 34 | 0x472638 | (unique, 0x31500, 1) = int_equal((ram, 0xcc287c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc287c, 4), (const, 0x0, 4) | inferred |
| 35 | 0x472638 | if ((unique, 0x31500, 1)) goto (ram, 0x47277c, 1) |  | (ram, 0x47277c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x47263c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x47263c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (st... | inferred |
| 38 | 0x47263c | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 39 | 0x47263c | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0... | inferred |
| 40 | 0x47263c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x472640 | (register, 0x4000, 1) = (ram, 0x32c250, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x32c250, 8), (unique, 0x48f00, 4) | inferred |
| 42 | 0x472640 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4) | inferred |
| 43 | 0x472640 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x5b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x5b, 4) | inferred |
| 44 | 0x472640 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x5b, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x5b, 4) | inferred |
| 45 | 0x472644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x472644 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x472648 | if ((register, 0x4000, 1)) goto (ram, 0x472664, 1) |  | (ram, 0x472664, 1), (register, 0x4000, 1) | inferred |
| 48 | 0x472660 | (register, 0x4000, 1) = (ram, 0x326690, 8)((unique, 0x48f00, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | inferred |
| 49 | 0x472660 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 50 | 0x472660 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 51 | 0x472660 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x75, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x75, 4) | inferred |
| 52 | 0x472660 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 53 | 0x472660 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x75, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x75, 4) | inferred |
| 54 | 0x472660 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 55 | 0x472668 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | inferred |
| 56 | 0x472668 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x79, 4) | inferred |
| 57 | 0x472668 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x79, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x79, 4) | inferred |
| 58 | 0x472668 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x79, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x79, 4) | inferred |
| 59 | 0x47266c | if ((register, 0x4000, 1)) goto (ram, 0x472680, 1) |  | (ram, 0x472680, 1), (register, 0x4000, 1) | inferred |
| 60 | 0x472670 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x472670 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 62 | 0x472678 | (register, 0x4000, 1) = (ram, 0x326690, 8)((unique, 0x48f00, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | inferred |
| 63 | 0x472678 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x84, 4) | inferred |
| 64 | 0x472678 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x84, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x84, 4) | inferred |
| 65 | 0x472678 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x84, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x84, 4) | inferred |
| 66 | 0x47267c | if ((register, 0x4000, 1)) goto (ram, 0x47277c, 1) |  | (ram, 0x47277c, 1), (register, 0x4000, 1) | inferred |
| 67 | 0x472680 | (unique, 0x100001cc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001cc, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x472680 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 69 | 0x472680 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 70 | 0x472680 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 71 | 0x472680 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 72 | 0x472680 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001cc, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001cc, 4), (const, 0x0, 4) | inferred |
| 73 | 0x472684 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a2, 1), (const, 0x0, 1) | inferred |
| 74 | 0x472684 | if ((unique, 0x30c00, 1)) goto (ram, 0x4726c0, 1) |  | (ram, 0x4726c0, 1), (unique, 0x30c00, 1) | inferred |
| 75 | 0x472684 | (unique, 0x100000a1, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100000a1, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 76 | 0x472684 | (unique, 0x100000a2, 1) = int_and((unique, 0x100000a1, 1), (const, 0x1, 1)) | (unique, 0x100000a2, 1) | (unique, 0x100000a1, 1), (const, 0x1, 1) | inferred |
| 77 | 0x472688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x472688 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 79 | 0x47268c | (register, 0x4000, 1) = (ram, 0x31b010, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (unique, 0x48f00, 4) | inferred |
| 80 | 0x47268c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x96, 4) | inferred |
| 81 | 0x47268c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x96, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x96, 4) | inferred |
| 82 | 0x47268c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x96, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x96, 4) | inferred |
| 83 | 0x472690 | if ((register, 0x4000, 1)) goto (ram, 0x4726c0, 1) |  | (ram, 0x4726c0, 1), (register, 0x4000, 1) | inferred |
| 84 | 0x472694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 85 | 0x472694 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x472698 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x472698 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 88 | 0x47269c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x47269c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 90 | 0x4726a0 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 91 | 0x4726a0 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xa4, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xa4, 4) | inferred |
| 92 | 0x4726a0 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xa4, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xa4, 4) | inferred |
| 93 | 0x4726a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 94 | 0x4726b8 | (register, 0x4000, 4) = (register, 0x40a8, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (register, 0x4000, 4) | (register, 0x40a8, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 95 | 0x4726b8 | (stack, 0xffffffffffffffd8, 8) = indirect((VARIABLE, 0x0, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffd8, 8) | (VARIABLE, 0x0, 8), (const, 0xb5, 4) | inferred |
| 96 | 0x4726b8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xb5, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xb5, 4) | inferred |
| 97 | 0x4726b8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xb5, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xb5, 4) | inferred |
| 98 | 0x4726bc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 99 | 0x4726bc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 100 | 0x4726bc | if ((unique, 0x30c00, 1)) goto (ram, 0x472780, 1) |  | (ram, 0x472780, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x4726c0 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (st... | inferred |
| 102 | 0x4726c0 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 103 | 0x4726c0 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 104 | 0x4726c4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x4726c4 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 106 | 0x4726c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 107 | 0x4726cc | (unique, 0x100001d0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d0, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x4726cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 109 | 0x4726cc | (unique, 0x4a100, 1) = subpiece((unique, 0x100001d0, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001d0, 4), (const, 0x0, 4) | inferred |
| 110 | 0x4726d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x4726d0 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 112 | 0x4726d0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b9, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b9, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 113 | 0x4726d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a4, 1), (const, 0x0, 1) | inferred |
| 114 | 0x4726d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x472718, 1) |  | (ram, 0x472718, 1), (unique, 0x30c00, 1) | inferred |
| 115 | 0x4726d4 | (unique, 0x100000a3, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000a3, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 116 | 0x4726d4 | (unique, 0x100000a4, 1) = int_and((unique, 0x100000a3, 1), (const, 0x1, 1)) | (unique, 0x100000a4, 1) | (unique, 0x100000a3, 1), (const, 0x1, 1) | inferred |
| 117 | 0x4726d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x4726dc | if ((register, 0x108, 1)) goto (ram, 0x472774, 1) |  | (ram, 0x472774, 1), (register, 0x108, 1) | inferred |
| 119 | 0x4726e0 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((unique, 0x4cd00, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (unique, 0x4cd00, 4) | inferred |
| 120 | 0x4726e0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xda, 4) | inferred |
| 121 | 0x4726e0 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xda, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xda, 4) | inferred |
| 122 | 0x4726e0 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xda, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xda, 4) | inferred |
| 123 | 0x4726e4 | if ((unique, 0x100001c9, 1)) goto (ram, 0x472774, 1) |  | (ram, 0x472774, 1), (unique, 0x100001c9, 1) | inferred |
| 124 | 0x4726e4 | (unique, 0x100001c9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001c9, 1) | (register, 0x4000, 1) | inferred |
| 125 | 0x4726e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 126 | 0x4726e8 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4726ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x4726ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 129 | 0x4726f0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x4726f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 131 | 0x4726f4 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 132 | 0x4726f4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xe8, 4) | inferred |
| 133 | 0x4726f4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xe8, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xe8, 4) | inferred |
| 134 | 0x4726f4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xe8, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xe8, 4) | inferred |
| 135 | 0x4726f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 136 | 0x47270c | (register, 0x4000, 4) = (register, 0x40a8, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (register, 0x4000, 4) | (register, 0x40a8, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 137 | 0x47270c | (stack, 0xffffffffffffffd8, 8) = indirect((VARIABLE, 0x0, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffffd8, 8) | (VARIABLE, 0x0, 8), (const, 0xf9, 4) | inferred |
| 138 | 0x47270c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xf9, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xf9, 4) | inferred |
| 139 | 0x47270c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xf9, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xf9, 4) | inferred |
| 140 | 0x472718 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 141 | 0x472718 | if ((unique, 0x31600, 1)) goto (ram, 0x472738, 1) |  | (ram, 0x472738, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x472718 | (unique, 0x100000b1, 8) = copy((const, 0x0, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8) | inferred |
| 143 | 0x47271c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 144 | 0x47271c | (unique, 0x10000161, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 145 | 0x472724 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x472724 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 147 | 0x472728 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 148 | 0x472728 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x11e, 4) | inferred |
| 149 | 0x472728 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x11e, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x11e, 4) | inferred |
| 150 | 0x472728 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x11e, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x11e, 4) | inferred |
| 151 | 0x47272c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 152 | 0x47272c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x47272c | if ((unique, 0x30c00, 1)) goto (ram, 0x472774, 1) |  | (ram, 0x472774, 1), (unique, 0x30c00, 1) | inferred |
| 154 | 0x472730 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x472730 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 156 | 0x472730 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 157 | 0x472734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 158 | 0x472734 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 159 | 0x472734 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c1, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c1, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 160 | 0x472738 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x472738 | (register, 0x4040, 8) = phi((unique, 0x100000b1, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100000b1, 8), (register, 0x4040, 8) | inferred |
| 162 | 0x472738 | (register, 0x4000, 4) = phi((unique, 0x4cd00, 4), (unique, 0x4cd00, 4)) | (register, 0x4000, 4) | (unique, 0x4cd00, 4), (unique, 0x4cd00, 4) | inferred |
| 163 | 0x472738 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 164 | 0x472738 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 165 | 0x472738 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 166 | 0x47273c | if ((register, 0x108, 1)) goto (ram, 0x47277c, 1) |  | (ram, 0x47277c, 1), (register, 0x108, 1) | inferred |
| 167 | 0x472740 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (register, 0x4000, 4) | inferred |
| 168 | 0x472740 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x137, 4) | inferred |
| 169 | 0x472740 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x137, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x137, 4) | inferred |
| 170 | 0x472740 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x137, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x137, 4) | inferred |
| 171 | 0x472744 | if ((unique, 0x100001ca, 1)) goto (ram, 0x472774, 1) |  | (ram, 0x472774, 1), (unique, 0x100001ca, 1) | inferred |
| 172 | 0x472744 | (unique, 0x100001ca, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001ca, 1) | (register, 0x4000, 1) | inferred |
| 173 | 0x472748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 174 | 0x472748 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x472750 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x472750 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 177 | 0x472750 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 178 | 0x472758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x472758 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 180 | 0x472768 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 181 | 0x472768 | (unique, 0x24100, 8) = ptradd((unique, 0x100000c9, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000c9, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 182 | 0x47276c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24100, 8),... | inferred |
| 183 | 0x47276c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x154, 4) | inferred |
| 184 | 0x47276c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x154, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x154, 4) | inferred |
| 185 | 0x47276c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x154, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x154, 4) | inferred |
| 186 | 0x472770 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 187 | 0x472770 | (unique, 0x10000191, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000191, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 188 | 0x472770 | if ((unique, 0x10000191, 1)) goto (ram, 0x472780, 1) |  | (ram, 0x472780, 1), (unique, 0x10000191, 1) | inferred |
| 189 | 0x472770 | (unique, 0x10000193, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (unique, 0x10000193, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 190 | 0x472770 | (unique, 0x1000019b, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (unique, 0x1000019b, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 191 | 0x472770 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 192 | 0x472780 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 193 | 0x472780 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 194 | 0x472790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 195 | 0x472790 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 196 | 0x472790 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 197 | 0x472790 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 198 | 0x472790 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 199 | 0x472790 | (ram, 0x9d2518, 8) = copy((unique, 0x10000193, 8)) | (ram, 0x9d2518, 8) | (unique, 0x10000193, 8) | inferred |
| 200 | 0x472790 | (ram, 0xcc287c, 4) = copy((unique, 0x1000019b, 4)) | (ram, 0xcc287c, 4) | (unique, 0x1000019b, 4) | inferred |
| 201 | 0x472790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 202 | 0x472790 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 203 | 0x472790 | (ram, 0x9d2518, 8) = copy((unique, 0x10000193, 8)) | (ram, 0x9d2518, 8) | (unique, 0x10000193, 8) | inferred |
| 204 | 0x472790 | (ram, 0xcc287c, 4) = copy((unique, 0x1000019b, 4)) | (ram, 0xcc287c, 4) | (unique, 0x1000019b, 4) | inferred |
| 205 | 0x472790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 206 | 0x472790 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 207 | 0x472790 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 208 | 0x472790 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 209 | 0x472790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 210 | 0x472790 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 211 | 0x472790 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 212 | 0x472790 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 213 | 0x472790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 214 | 0x472790 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 215 | 0x472790 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 216 | 0x472790 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 217 | 0x472790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 218 | 0x472790 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 219 | 0x472790 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 220 | 0x472790 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 221 | 0x472790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 222 | 0x472790 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 223 | 0x472790 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 224 | 0x472790 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 225 | 0x472790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 226 | 0x472790 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 227 | 0x472790 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 228 | 0x472790 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 229 | 0x472790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 230 | 0x472790 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 231 | 0x472790 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 232 | 0x472790 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 233 | 0x472790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x4725d0\n0x4725e8"]
    BB1["Block 1\n0x4725ec\n0x4725f0"]
    BB2["Block 2\n0x4725f4\n0x472600"]
    BB3["Block 3\n0x472604\n0x472608"]
    BB4["Block 4\n0x47260c\n0x472618"]
    BB5["Block 5\n0x47261c\n0x472628"]
    BB6["Block 6\n0x47262c\n0x472638"]
    BB7["Block 7\n0x47277c\n0x472790"]
    BB8["Block 8\n0x47263c\n0x472648"]
    BB9["Block 9\n0x47264c\n0x472660"]
    BB10["Block 10\n0x472664\n0x47266c"]
    BB11["Block 11\n0x472670\n0x47267c"]
    BB12["Block 12\n0x47277c\n0x472790"]
    BB13["Block 13\n0x472680\n0x472684"]
    BB14["Block 14\n0x472688\n0x472690"]
    BB15["Block 15\n0x472694\n0x4726bc"]
    BB16["Block 16\n0x472780\n0x472790"]
    BB17["Block 17\n0x4726c0\n0x4726d4"]
    BB18["Block 18\n0x472718\n0x472718"]
    BB19["Block 19\n0x47271c\n0x47272c"]
    BB20["Block 20\n0x472774\n0x472790"]
    BB21["Block 21\n0x472730\n0x472734"]
    BB22["Block 22\n0x472738\n0x47273c"]
    BB23["Block 23\n0x47277c\n0x472790"]
    BB24["Block 24\n0x472740\n0x472744"]
    BB25["Block 25\n0x472774\n0x472790"]
    BB26["Block 26\n0x472748\n0x472770"]
    BB27["Block 27\n0x4726d8\n0x4726dc"]
    BB28["Block 28\n0x472774\n0x472790"]
    BB29["Block 29\n0x4726e0\n0x4726e4"]
    BB30["Block 30\n0x472774\n0x472790"]
    BB31["Block 31\n0x4726e8\n0x472710"]
    BB32["Block 32\n0x472770\n0x472770"]
    BB33["Block 33\n0x472780\n0x472790"]
    BB34["Block 34\n0x472774\n0x472790"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB23
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB23
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB33
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB27
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB34
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB34
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB34
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB34
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4725d0 | 0x4725e8 | 0 | 2 |
| 1 | 0x4725ec | 0x4725f0 | 1 | 2 |
| 2 | 0x4725f4 | 0x472600 | 1 | 2 |
| 3 | 0x472604 | 0x472608 | 1 | 2 |
| 4 | 0x47260c | 0x472618 | 2 | 2 |
| 5 | 0x47261c | 0x472628 | 1 | 2 |
| 6 | 0x47262c | 0x472638 | 2 | 2 |
| 7 | 0x47277c | 0x472790 | 1 | 0 |
| 8 | 0x47263c | 0x472648 | 5 | 2 |
| 9 | 0x47264c | 0x472660 | 1 | 0 |
| 10 | 0x472664 | 0x47266c | 1 | 2 |
| 11 | 0x472670 | 0x47267c | 1 | 2 |
| 12 | 0x47277c | 0x472790 | 1 | 0 |
| 13 | 0x472680 | 0x472684 | 2 | 2 |
| 14 | 0x472688 | 0x472690 | 1 | 2 |
| 15 | 0x472694 | 0x4726bc | 1 | 2 |
| 16 | 0x472780 | 0x472790 | 1 | 0 |
| 17 | 0x4726c0 | 0x4726d4 | 3 | 2 |
| 18 | 0x472718 | 0x472718 | 1 | 2 |
| 19 | 0x47271c | 0x47272c | 1 | 2 |
| 20 | 0x472774 | 0x472790 | 1 | 0 |
| 21 | 0x472730 | 0x472734 | 1 | 1 |
| 22 | 0x472738 | 0x47273c | 2 | 2 |
| 23 | 0x47277c | 0x472790 | 1 | 0 |
| 24 | 0x472740 | 0x472744 | 1 | 2 |
| 25 | 0x472774 | 0x472790 | 1 | 0 |
| 26 | 0x472748 | 0x472770 | 1 | 1 |
| 27 | 0x4726d8 | 0x4726dc | 1 | 2 |
| 28 | 0x472774 | 0x472790 | 1 | 0 |
| 29 | 0x4726e0 | 0x4726e4 | 1 | 2 |
| 30 | 0x472774 | 0x472790 | 1 | 0 |
| 31 | 0x4726e8 | 0x472710 | 1 | 1 |
| 32 | 0x472770 | 0x472770 | 2 | 2 |
| 33 | 0x472780 | 0x472790 | 1 | 0 |
| 34 | 0x472774 | 0x472790 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x4725d0\n0x4725eb"]
    BB1["Block 1\n0x4725ec\n0x4725f3"]
    BB2["Block 2\n0x4725f4\n0x472603"]
    BB3["Block 3\n0x472604\n0x47260b"]
    BB4["Block 4\n0x47260c\n0x47261b"]
    BB5["Block 5\n0x47261c\n0x47262b"]
    BB6["Block 6\n0x47262c\n0x47263b"]
    BB7["Block 7\n0x47263c\n0x47264b"]
    BB8["Block 8\n0x47264c\n0x472663"]
    BB9["Block 9\n0x472664\n0x47266f"]
    BB10["Block 10\n0x472670\n0x47267f"]
    BB11["Block 11\n0x472680\n0x472687"]
    BB12["Block 12\n0x472688\n0x472693"]
    BB13["Block 13\n0x472694\n0x4726bf"]
    BB14["Block 14\n0x4726c0\n0x4726d7"]
    BB15["Block 15\n0x4726d8\n0x4726df"]
    BB16["Block 16\n0x4726e0\n0x4726e7"]
    BB17["Block 17\n0x4726e8\n0x472713"]
    BB18["Block 18\n0x472714\n0x472717"]
    BB19["Block 19\n0x472718\n0x47271b"]
    BB20["Block 20\n0x47271c\n0x47272f"]
    BB21["Block 21\n0x472730\n0x472737"]
    BB22["Block 22\n0x472738\n0x47273f"]
    BB23["Block 23\n0x472740\n0x472747"]
    BB24["Block 24\n0x472748\n0x472773"]
    BB25["Block 25\n0x472774\n0x47277b"]
    BB26["Block 26\n0x47277c\n0x47277f"]
    BB27["Block 27\n0x472780\n0x472793"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB27
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4725d0 | 0x4725eb | 7 |
| 1 | 0x4725ec | 0x4725f3 | 2 |
| 2 | 0x4725f4 | 0x472603 | 4 |
| 3 | 0x472604 | 0x47260b | 2 |
| 4 | 0x47260c | 0x47261b | 4 |
| 5 | 0x47261c | 0x47262b | 4 |
| 6 | 0x47262c | 0x47263b | 4 |
| 7 | 0x47263c | 0x47264b | 4 |
| 8 | 0x47264c | 0x472663 | 6 |
| 9 | 0x472664 | 0x47266f | 3 |
| 10 | 0x472670 | 0x47267f | 4 |
| 11 | 0x472680 | 0x472687 | 2 |
| 12 | 0x472688 | 0x472693 | 3 |
| 13 | 0x472694 | 0x4726bf | 11 |
| 14 | 0x4726c0 | 0x4726d7 | 6 |
| 15 | 0x4726d8 | 0x4726df | 2 |
| 16 | 0x4726e0 | 0x4726e7 | 2 |
| 17 | 0x4726e8 | 0x472713 | 11 |
| 18 | 0x472714 | 0x472717 | 1 |
| 19 | 0x472718 | 0x47271b | 1 |
| 20 | 0x47271c | 0x47272f | 5 |
| 21 | 0x472730 | 0x472737 | 2 |
| 22 | 0x472738 | 0x47273f | 2 |
| 23 | 0x472740 | 0x472747 | 2 |
| 24 | 0x472748 | 0x472773 | 11 |
| 25 | 0x472774 | 0x47277b | 2 |
| 26 | 0x47277c | 0x47277f | 1 |
| 27 | 0x472780 | 0x472793 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 21 |
| 18 | 22 |
| 0 | 23 |
| 22 | 24 |
| 24 | 26 |
| 17 | 27 |
| 27 | 29 |
| 29 | 31 |
| 17 | 32 |
| 13 | 33 |
| 17 | 34 |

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
| call_arg | callee: (ram, 0x32c3e0, 8) |
| call_arg | callee: (ram, 0x32c250, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| call_arg | callee: (register, 0x40a8, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTouched["IsTouched"]
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> IsTouched
    LIB_KeyboardState_callee["LIB_KeyboardState"]
    IsTouched -->|"call"| LIB_KeyboardState_callee
    LIB_KeyboardState_callee["LIB_KeyboardState"]
    IsTouched -->|"call"| LIB_KeyboardState_callee
    Replaces_callee["Replaces"]
    IsTouched -->|"call"| Replaces_callee
    IsPressed_callee["IsPressed"]
    IsTouched -->|"call"| IsPressed_callee
    Implements_callee["Implements"]
    IsTouched -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    IsTouched -->|"call"| IsPressed_callee
    IsTouchDown_callee["IsTouchDown"]
    IsTouched -->|"call"| IsTouchDown_callee
    GetTouchPosition_callee["GetTouchPosition"]
    IsTouched -->|"call"| GetTouchPosition_callee
    None_callee[""]
    IsTouched --->|"indirect"| None_callee
    IsTouchDown_callee["IsTouchDown"]
    IsTouched -->|"call"| IsTouchDown_callee
    GetTouchPosition_callee["GetTouchPosition"]
    IsTouched -->|"call"| GetTouchPosition_callee
    None_callee[""]
    IsTouched --->|"indirect"| None_callee
    None_callee[""]
    IsTouched --->|"indirect"| None_callee
    IsTouchDown_callee["IsTouchDown"]
    IsTouched -->|"call"| IsTouchDown_callee
    None_callee[""]
    IsTouched --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsTouched` | `CWidget` | `0x31e1f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_KeyboardState` | `—` | `0x32c3e0` | `0x472610` | No | Yes | LIB_KeyboardState |
| `LIB_KeyboardState` | `—` | `0x32c3e0` | `0x472620` | No | Yes | LIB_KeyboardState |
| `Replaces` | `CHID` | `0x32c250` | `0x472640` | No | Yes | Replaces |
| `IsPressed` | `CHID` | `0x326690` | `0x472660` | No | Yes | IsPressed |
| `Implements` | `CHID` | `0x321cd0` | `0x472668` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x472678` | No | Yes | IsPressed |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x47268c` | No | Yes | IsTouchDown |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x4726a0` | No | Yes | GetTouchPosition |
| `(register, 0x40a8, 8)` | `—` | `(register, 0x40a8, 8)` | `0x4726b8` | Yes | No |  |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x4726e0` | No | Yes | IsTouchDown |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x4726f4` | No | Yes | GetTouchPosition |
| `(register, 0x40a8, 8)` | `—` | `(register, 0x40a8, 8)` | `0x47270c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x472728` | Yes | No |  |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x472740` | No | Yes | IsTouchDown |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x47276c` | Yes | No |  |

## Reference Graph

**Incoming:** 58 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9401a8` | — | — | DATA | No | Yes |
| `0x31e1fc` | CWidget::IsTouched | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f358` | — | — | INDIRECTION | No | Yes |
| `0x8aa310` | — | — | DATA | No | Yes |
| `0x926c68` | — | — | DATA | No | Yes |
| `0x926d90` | — | — | DATA | No | Yes |
| `0x926eb8` | — | — | DATA | No | Yes |
| `0x926fe0` | — | — | DATA | No | Yes |
| `0x927110` | — | — | DATA | No | Yes |
| `0x9273b8` | — | — | DATA | No | Yes |
| `0x9274e0` | — | — | DATA | No | Yes |
| `0x927608` | — | — | DATA | No | Yes |
| `0x927730` | — | — | DATA | No | Yes |
| `0x927858` | — | — | DATA | No | Yes |
| `0x927980` | — | — | DATA | No | Yes |
| `0x927aa8` | — | — | DATA | No | Yes |
| `0x927bd0` | — | — | DATA | No | Yes |
| `0x927cf8` | — | — | DATA | No | Yes |
| `0x927f48` | — | — | DATA | No | Yes |
| `0x928070` | — | — | DATA | No | Yes |
| `0x928198` | — | — | DATA | No | Yes |
| `0x9282c0` | — | — | DATA | No | Yes |
| `0x9283e8` | — | — | DATA | No | Yes |
| `0x928510` | — | — | DATA | No | Yes |
| `0x928638` | — | — | DATA | No | Yes |
| `0x928760` | — | — | DATA | No | Yes |
| `0x928888` | — | — | DATA | No | Yes |
| `0x9289b0` | — | — | DATA | No | Yes |
| `0x928ad8` | — | — | DATA | No | Yes |
| `0x928c00` | — | — | DATA | No | Yes |
| `0x928d28` | — | — | DATA | No | Yes |
| `0x928e58` | — | — | DATA | No | Yes |
| `0x928f88` | — | — | DATA | No | Yes |
| `0x9291e0` | — | — | DATA | No | Yes |
| `0x929308` | — | — | DATA | No | Yes |
| `0x929430` | — | — | DATA | No | Yes |
| `0x929558` | — | — | DATA | No | Yes |
| `0x929680` | — | — | DATA | No | Yes |
| `0x9297a8` | — | — | DATA | No | Yes |
| `0x9298d0` | — | — | DATA | No | Yes |
| `0x9299f8` | — | — | DATA | No | Yes |
| `0x929c48` | — | — | DATA | No | Yes |
| `0x929fc0` | — | — | DATA | No | Yes |
| `0x92a588` | — | — | DATA | No | Yes |
| `0x92a6b0` | — | — | DATA | No | Yes |
| `0x92aa28` | — | — | DATA | No | Yes |
| `0x92ab50` | — | — | DATA | No | Yes |
| `0x92ac78` | — | — | DATA | No | Yes |
| `0x92ada0` | — | — | DATA | No | Yes |
| `0x92aec8` | — | — | DATA | No | Yes |
| `0x92aff0` | — | — | DATA | No | Yes |
| `0x92b118` | — | — | DATA | No | Yes |
| `0x92b240` | — | — | DATA | No | Yes |
| `0x92b368` | — | — | DATA | No | Yes |
| `0x92b490` | — | — | DATA | No | Yes |
| `0x92b5b8` | — | — | DATA | No | Yes |
| `0x92b6e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidget::IsTouched | CWidget | WRITE | Yes | Yes |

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
