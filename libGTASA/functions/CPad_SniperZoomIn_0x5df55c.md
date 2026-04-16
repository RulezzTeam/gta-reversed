# Function: `SniperZoomIn`

> **Qualified Name:** `CPad::SniperZoomIn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df55c` |
| **Signature** | `bool SniperZoomIn(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x5df55c` .. `0x5df667` |

## Function Metadata

**Comment:**

Pad.cpp:3908
DWARF DIE: a162fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SniperZoomIn(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5df55c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool SniperZoomIn(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: GetNumTouches @ 0x330f70 | CTouchInterface
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CWidget * | CWidget
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CPad * | CPad
 * TYPE: float | float
 */

/* Pad.cpp:3908
   DWARF DIE: a162fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SniperZoomIn(CPad * this) */

bool __thiscall CPad::SniperZoomIn(CPad *this)

{
  CWidget *pCVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  float extraout_s0;
  
  if (this->DisablePlayerControls != 0) {
    return false;
  }
  bVar2 = CTouchInterface::IsTouched(WIDGET_ZOOM_IN,(CVector2D *)0x0,1);
  pCVar1 = CTouchInterface::m_pWidgets[0xaf];
  if (bVar2) {
    return true;
  }
                    /* Begin: inline bool IsPinchZooming(bool bZoomIn)
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CWidgetRegionLook * pWidgetRegionLook@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0xaf] == (CWidget *)0x0) goto LAB_005df658;
  iVar3 = CTouchInterface::GetNumTouches();
  if (iVar3 < 2) {
    bVar5 = 0;
    bZooming = '\0';
    bVar4 = 1;
    goto LAB_005df660;
  }
  iVar3 = CTouchInterface::GetNumTouches();
  if (iVar3 < 2) {
LAB_005df658:
    bVar4 = 0;
  }
  else {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: float fCurrentDistance@[???] */
    (*pCVar1->_vptr_CWidget[6])(pCVar1);
    if (bZooming != '\x01') {
      bZooming = '\x01';
      fLastDistance = extraout_s0;
    }
    if ((float)-RsGlobal.screenWidth * 0.005 <= fLastDistance - extraout_s0) goto LAB_005df658;
    bVar4 = 1;
    fLastDistance = extraout_s0;
  }
  bVar5 = 1;
LAB_005df660:
  return (bool)(bVar4 & bVar5);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df568` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5df568` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5df56c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5df56c` | **CBRANCH** | `` | `(ram, 0x5df578, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5df588` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x32, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 5 | `0x5df588` | **INDIRECT** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5df588` | **INDIRECT** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5df588` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5df588` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5df588` | **COPY** | `(unique, 0x1000005d, 8)` | `(ram, 0x9d2588, 8)` | Direct copy/assignment of a value |
| 10 | `0x5df58c` | **CBRANCH** | `` | `(ram, 0x5df5a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5df594` | **COPY** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1)` | Direct copy/assignment of a value |
| 12 | `0x5df594` | **COPY** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4)` | Direct copy/assignment of a value |
| 13 | `0x5df594` | **COPY** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8)` | Direct copy/assignment of a value |
| 14 | `0x5df594` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 15 | `0x5df59c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x5df59c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000071, 1)` | Direct copy/assignment of a value |
| 17 | `0x5df59c` | **COPY** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1)` | Direct copy/assignment of a value |
| 18 | `0x5df59c` | **COPY** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4)` | Direct copy/assignment of a value |
| 19 | `0x5df59c` | **COPY** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8)` | Direct copy/assignment of a value |
| 20 | `0x5df59c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 21 | `0x5df59c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x5df59c` | **COPY** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1)` | Direct copy/assignment of a value |
| 23 | `0x5df59c` | **COPY** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4)` | Direct copy/assignment of a value |
| 24 | `0x5df59c` | **COPY** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8)` | Direct copy/assignment of a value |
| 25 | `0x5df59c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 26 | `0x5df59c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x5df59c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x5df59c` | **COPY** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1)` | Direct copy/assignment of a value |
| 29 | `0x5df59c` | **COPY** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4)` | Direct copy/assignment of a value |
| 30 | `0x5df59c` | **COPY** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8)` | Direct copy/assignment of a value |
| 31 | `0x5df59c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 32 | `0x5df59c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x5df59c` | **CAST** | `(unique, 0x10000071, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 34 | `0x5df5ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2588, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x5df5ac` | **CBRANCH** | `` | `(ram, 0x5df658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5df5b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330f70, 8)` | Direct function call |
| 37 | `0x5df5b0` | **INDIRECT** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5df5b0` | **INDIRECT** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5df5b0` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5df5b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5df5b8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 42 | `0x5df5b8` | **CBRANCH** | `` | `(ram, 0x5df5d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5df5c0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x5df5c4` | **COPY** | `(ram, 0xcc2ce4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x5df5c8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x5df5cc` | **BRANCH** | `` | `(ram, 0x5df660, 1)` | Unconditional jump to target address |
| 47 | `0x5df5d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330f70, 8)` | Direct function call |
| 48 | `0x5df5d0` | **INDIRECT** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5df5d0` | **INDIRECT** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5df5d0` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5df5d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5df5d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 53 | `0x5df5d8` | **CBRANCH** | `` | `(ram, 0x5df658, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5df5dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 55 | `0x5df5dc` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5df5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x5df5e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5df5e8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000005d, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x5df5e8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5df5e8` | **INDIRECT** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5df5e8` | **INDIRECT** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5df5e8` | **INDIRECT** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5df5e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5df5f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2ce4, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 65 | `0x5df5f8` | **CBRANCH** | `` | `(ram, 0x5df608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5df614` | **COPY** | `(ram, 0xcc2ce4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 67 | `0x5df618` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 68 | `0x5df61c` | **MULTIEQUAL** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5df61c` | **MULTIEQUAL** | `(ram, 0xcc2ce8, 4)` | `(unique, 0x10000069, 4), (ram, 0xcc2ce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5df62c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcc2ce8, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 71 | `0x5df634` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xd9b328, 4)` | Two's complement negation (unary minus) |
| 72 | `0x5df638` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x56900, 4)` | P-code operation |
| 73 | `0x5df63c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| 74 | `0x5df640` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 75 | `0x5df644` | **CBRANCH** | `` | `(ram, 0x5df658, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5df64c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 77 | `0x5df654` | **BRANCH** | `` | `(ram, 0x5df65c, 1)` | Unconditional jump to target address |
| 78 | `0x5df654` | **COPY** | `(unique, 0x10000065, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 79 | `0x5df658` | **MULTIEQUAL** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5df658` | **MULTIEQUAL** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5df658` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x5df658` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5df658` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5df65c` | **MULTIEQUAL** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5df65c` | **MULTIEQUAL** | `(ram, 0xcc2ce8, 4)` | `(unique, 0x10000065, 4), (ram, 0xcc2ce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5df65c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x5df65c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5df65c` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5df65c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5df660` | **MULTIEQUAL** | `(ram, 0xcc2ce4, 1)` | `(ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5df660` | **MULTIEQUAL** | `(ram, 0xcc2ce8, 4)` | `(ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5df660` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1)` | Bitwise AND |
| 93 | `0x5df660` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5df660` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5df660` | **MULTIEQUAL** | `(ram, 0x9d2588, 8)` | `(ram, 0x9d2588, 8), (ram, 0x9d2588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5df660` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x1000005d, 8) | ? | — | 103 | 804 | 701 |
| bVar2 | (register, 0x4000, 1) | ? | — | 41 | 46 | 5 |
| iVar3 | (register, 0x4000, 4) | ? | — | 55 | 68 | 13 |
| iVar3 | (register, 0x4000, 4) | ? | — | 83 | 94 | 11 |
| bVar4 | (register, 0x4040, 1) | ? | — | 743 | 751 | 8 |
| bVar4 | (register, 0x4040, 1) | ? | — | 751 | 755 | 4 |
| bVar4 | (register, 0x4040, 1) | ? | — | 751 | 752 | 1 |
| bVar4 | (register, 0x4040, 1) | ? | — | 752 | 754 | 2 |
| bVar4 | (register, 0x4040, 1) | ? | — | 752 | 753 | 1 |
| this | (register, 0x4000, 8) | ? | — | 776 | 776 | 0 |
| bVar5 | (register, 0x4048, 1) | ? | — | 743 | 748 | 5 |
| bVar5 | (register, 0x4048, 1) | ? | — | 748 | 750 | 2 |
| bVar5 | (register, 0x4048, 1) | ? | — | 748 | 749 | 1 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 138 | 806 | 668 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (register, 0x4040, 1) | 0x5df660 | INT_AND@0x5df660 |
| bVar4 | (register, 0x4040, 1) | 0x5df65c | MULTIEQUAL@0x5df660 |
| bVar5 | (register, 0x4048, 1) | 0x5df660 | INT_AND@0x5df660 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 30

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5df55c | — |
| block_1 | BlockNode | B1 | 0x5df570 | — |
| block_2 | BlockNode | B2 | 0x5df578 | — |
| block_3 | BlockNode | B3 | 0x5df594 | — |
| block_4 | BlockNode | B4 | 0x5df5a0 | — |
| block_5 | BlockNode | B5 | 0x5df5b0 | — |
| block_6 | BlockNode | B6 | 0x5df5d0 | — |
| block_7 | BlockNode | B7 | 0x5df5dc | — |
| block_8 | BlockNode | B8 | 0x5df608 | — |
| block_9 | BlockNode | B9 | 0x5df61c | — |
| block_10 | BlockNode | B10 | 0x5df658 | — |
| block_11 | BlockNode | B11 | 0x5df648 | — |
| block_12 | BlockNode | B12 | 0x5df65c | — |
| block_13 | BlockNode | B13 | 0x5df5bc | — |
| block_14 | BlockNode | B14 | 0x5df594 | — |
| stmt_0 | StmtNode | load | 0x5df568 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5df568 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5df56c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5df56c | 3 |
| expr_7 | ExprNode | None (ram, 0x5df578, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5df588 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x32, 4), (const, 0x0, 8), ... | — | — |
| stmt_10 | StmtNode | assignment | 0x5df588 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5df588 | 6 |
| expr_13 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5df588 | 7 |
| expr_15 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5df588 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5df588 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005d, 8) (ram, 0x9d2588, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5df58c | 10 |
| expr_21 | ExprNode | None (ram, 0x5df5a0, 1), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5df594 | 11 |
| expr_23 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5df594 | 12 |
| expr_25 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5df594 | 13 |
| expr_27 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5df594 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_30 | StmtNode | return | 0x5df59c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5df59c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (unique, 0x10000071, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5df59c | 17 |
| expr_35 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5df59c | 18 |
| expr_37 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5df59c | 19 |
| expr_39 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5df59c | 20 |
| expr_41 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5df59c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5df59c | 22 |
| expr_45 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5df59c | 23 |
| expr_47 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5df59c | 24 |
| expr_49 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5df59c | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_52 | StmtNode | return | 0x5df59c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5df59c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5df59c | 28 |
| expr_57 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5df59c | 29 |
| expr_59 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5df59c | 30 |
| expr_61 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5df59c | 31 |
| expr_63 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_64 | StmtNode | return | 0x5df59c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5df59c | 33 |
| expr_67 | ExprNode | (unique, 0x10000071, 1) (unique, 0x24900, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5df5ac | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2588, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5df5ac | 35 |
| expr_71 | ExprNode | None (ram, 0x5df658, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x5df5b0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x330f70, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5df5b0 | 37 |
| expr_75 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (const, 0x37, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5df5b0 | 38 |
| expr_77 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4), (const, 0x37, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5df5b0 | 39 |
| expr_79 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8), (const, 0x37, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5df5b0 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x37, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5df5b8 | 41 |
| expr_83 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5df5b8 | 42 |
| expr_85 | ExprNode | None (ram, 0x5df5d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5df5c0 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5df5c4 | 44 |
| expr_89 | ExprNode | (ram, 0xcc2ce4, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5df5c8 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x5df5cc | 46 |
| expr_93 | ExprNode | None (ram, 0x5df660, 1) | — | — |
| stmt_94 | StmtNode | call | 0x5df5d0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x330f70, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5df5d0 | 48 |
| expr_97 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (const, 0x53, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5df5d0 | 49 |
| expr_99 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4), (const, 0x53, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5df5d0 | 50 |
| expr_101 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8), (const, 0x53, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5df5d0 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x53, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5df5d8 | 52 |
| expr_105 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x5df5d8 | 53 |
| expr_107 | ExprNode | None (ram, 0x5df658, 1), (unique, 0x2400, 1) | — | — |
| stmt_108 | StmtNode | load | 0x5df5dc | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5df5dc | 55 |
| expr_111 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5df5e4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5df5e4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x5df5e8 | 58 |
| expr_117 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5df5e8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x67, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5df5e8 | 60 |
| expr_121 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (const, 0x67, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5df5e8 | 61 |
| expr_123 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4), (const, 0x67, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5df5e8 | 62 |
| expr_125 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8), (const, 0x67, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5df5e8 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x67, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5df5f4 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (ram, 0xcc2ce4, 1), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x5df5f8 | 65 |
| expr_131 | ExprNode | None (ram, 0x5df608, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5df614 | 66 |
| expr_133 | ExprNode | (ram, 0xcc2ce4, 1) (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5df618 | 67 |
| expr_135 | ExprNode | (unique, 0x10000069, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5df61c | 68 |
| expr_137 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5df61c | 69 |
| expr_139 | ExprNode | (ram, 0xcc2ce8, 4) (unique, 0x10000069, 4), (ram, 0xcc2ce8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5df62c | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (ram, 0xcc2ce8, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5df634 | 71 |
| expr_143 | ExprNode | (unique, 0x56900, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5df638 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (unique, 0x56900, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5df63c | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3ba3d70a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5df640 | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x5df644 | 75 |
| expr_151 | ExprNode | None (ram, 0x5df658, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5df64c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x5df654 | 77 |
| expr_155 | ExprNode | None (ram, 0x5df65c, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5df654 | 78 |
| expr_157 | ExprNode | (unique, 0x10000065, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5df658 | 79 |
| expr_159 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5df658 | 80 |
| expr_161 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5df658 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5df658 | 82 |
| expr_165 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5df658 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5df65c | 84 |
| expr_169 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5df65c | 85 |
| expr_171 | ExprNode | (ram, 0xcc2ce8, 4) (unique, 0x10000065, 4), (ram, 0xcc2ce8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5df65c | 86 |
| expr_173 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5df65c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5df65c | 88 |
| expr_177 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8), (ram, 0x9d2588, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5df65c | 89 |
| expr_179 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5df660 | 90 |
| expr_181 | ExprNode | (ram, 0xcc2ce4, 1) (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5df660 | 91 |
| expr_183 | ExprNode | (ram, 0xcc2ce8, 4) (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5df660 | 92 |
| expr_185 | ExprNode | (unique, 0x24900, 1) (register, 0x4040, 1), (register, 0x4048, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5df660 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5df660 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5df660 | 95 |
| expr_191 | ExprNode | (ram, 0x9d2588, 8) (ram, 0x9d2588, 8), (ram, 0x9d2588, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5df660 | 96 |
| expr_193 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5df568 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5df568 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5df56c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5df56c | if ((unique, 0x31500, 1)) goto (ram, 0x5df578, 1) |  | (ram, 0x5df578, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5df588 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x32, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x32, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 5 | 0x5df588 | (ram, 0xcc2ce4, 1) = indirect((ram, 0xcc2ce4, 1), (const, 0x29, 4)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (const, 0x29, 4) | inferred |
| 6 | 0x5df588 | (ram, 0xcc2ce8, 4) = indirect((ram, 0xcc2ce8, 4), (const, 0x29, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4), (const, 0x29, 4) | inferred |
| 7 | 0x5df588 | (ram, 0x9d2588, 8) = indirect((ram, 0x9d2588, 8), (const, 0x29, 4)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8), (const, 0x29, 4) | inferred |
| 8 | 0x5df588 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x29, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x29, 4) | inferred |
| 9 | 0x5df588 | (unique, 0x1000005d, 8) = copy((ram, 0x9d2588, 8)) | (unique, 0x1000005d, 8) | (ram, 0x9d2588, 8) | inferred |
| 10 | 0x5df58c | if ((register, 0x4000, 1)) goto (ram, 0x5df5a0, 1) |  | (ram, 0x5df5a0, 1), (register, 0x4000, 1) | inferred |
| 11 | 0x5df594 | (ram, 0xcc2ce4, 1) = copy((ram, 0xcc2ce4, 1)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1) | inferred |
| 12 | 0x5df594 | (ram, 0xcc2ce8, 4) = copy((ram, 0xcc2ce8, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4) | inferred |
| 13 | 0x5df594 | (ram, 0x9d2588, 8) = copy((ram, 0x9d2588, 8)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8) | inferred |
| 14 | 0x5df594 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 15 | 0x5df59c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x5df59c | (register, 0x4000, 1) = copy((unique, 0x10000071, 1)) | (register, 0x4000, 1) | (unique, 0x10000071, 1) | inferred |
| 17 | 0x5df59c | (ram, 0xcc2ce4, 1) = copy((ram, 0xcc2ce4, 1)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1) | inferred |
| 18 | 0x5df59c | (ram, 0xcc2ce8, 4) = copy((ram, 0xcc2ce8, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4) | inferred |
| 19 | 0x5df59c | (ram, 0x9d2588, 8) = copy((ram, 0x9d2588, 8)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8) | inferred |
| 20 | 0x5df59c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 21 | 0x5df59c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x5df59c | (ram, 0xcc2ce4, 1) = copy((ram, 0xcc2ce4, 1)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1) | inferred |
| 23 | 0x5df59c | (ram, 0xcc2ce8, 4) = copy((ram, 0xcc2ce8, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4) | inferred |
| 24 | 0x5df59c | (ram, 0x9d2588, 8) = copy((ram, 0x9d2588, 8)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8) | inferred |
| 25 | 0x5df59c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 26 | 0x5df59c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x5df59c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x5df59c | (ram, 0xcc2ce4, 1) = copy((ram, 0xcc2ce4, 1)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1) | inferred |
| 29 | 0x5df59c | (ram, 0xcc2ce8, 4) = copy((ram, 0xcc2ce8, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4) | inferred |
| 30 | 0x5df59c | (ram, 0x9d2588, 8) = copy((ram, 0x9d2588, 8)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8) | inferred |
| 31 | 0x5df59c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 32 | 0x5df59c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x5df59c | (unique, 0x10000071, 1) = cast((unique, 0x24900, 1)) | (unique, 0x10000071, 1) | (unique, 0x24900, 1) | inferred |
| 34 | 0x5df5ac | (unique, 0x31600, 1) = int_equal((ram, 0x9d2588, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2588, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5df5ac | if ((unique, 0x31600, 1)) goto (ram, 0x5df658, 1) |  | (ram, 0x5df658, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x5df5b0 | (register, 0x4000, 4) = (ram, 0x330f70, 8)() | (register, 0x4000, 4) | (ram, 0x330f70, 8) | inferred |
| 37 | 0x5df5b0 | (ram, 0xcc2ce4, 1) = indirect((ram, 0xcc2ce4, 1), (const, 0x37, 4)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (const, 0x37, 4) | inferred |
| 38 | 0x5df5b0 | (ram, 0xcc2ce8, 4) = indirect((ram, 0xcc2ce8, 4), (const, 0x37, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4), (const, 0x37, 4) | inferred |
| 39 | 0x5df5b0 | (ram, 0x9d2588, 8) = indirect((ram, 0x9d2588, 8), (const, 0x37, 4)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8), (const, 0x37, 4) | inferred |
| 40 | 0x5df5b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x37, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x37, 4) | inferred |
| 41 | 0x5df5b8 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 42 | 0x5df5b8 | if ((unique, 0x2800, 1)) goto (ram, 0x5df5d0, 1) |  | (ram, 0x5df5d0, 1), (unique, 0x2800, 1) | inferred |
| 43 | 0x5df5c0 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x5df5c4 | (ram, 0xcc2ce4, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2ce4, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x5df5c8 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x5df5cc | branch((ram, 0x5df660, 1)) |  | (ram, 0x5df660, 1) | inferred |
| 47 | 0x5df5d0 | (register, 0x4000, 4) = (ram, 0x330f70, 8)() | (register, 0x4000, 4) | (ram, 0x330f70, 8) | inferred |
| 48 | 0x5df5d0 | (ram, 0xcc2ce4, 1) = indirect((ram, 0xcc2ce4, 1), (const, 0x53, 4)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (const, 0x53, 4) | inferred |
| 49 | 0x5df5d0 | (ram, 0xcc2ce8, 4) = indirect((ram, 0xcc2ce8, 4), (const, 0x53, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4), (const, 0x53, 4) | inferred |
| 50 | 0x5df5d0 | (ram, 0x9d2588, 8) = indirect((ram, 0x9d2588, 8), (const, 0x53, 4)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8), (const, 0x53, 4) | inferred |
| 51 | 0x5df5d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x53, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x53, 4) | inferred |
| 52 | 0x5df5d8 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 53 | 0x5df5d8 | if ((unique, 0x2400, 1)) goto (ram, 0x5df658, 1) |  | (ram, 0x5df658, 1), (unique, 0x2400, 1) | inferred |
| 54 | 0x5df5dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 55 | 0x5df5dc | (unique, 0x1000004a, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5df5e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x5df5e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5df5e8 | (register, 0x4040, 8)((unique, 0x1000005d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000005d, 8) | inferred |
| 59 | 0x5df5e8 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x67, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x67, 4) | inferred |
| 60 | 0x5df5e8 | (ram, 0xcc2ce4, 1) = indirect((ram, 0xcc2ce4, 1), (const, 0x67, 4)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (const, 0x67, 4) | inferred |
| 61 | 0x5df5e8 | (ram, 0xcc2ce8, 4) = indirect((ram, 0xcc2ce8, 4), (const, 0x67, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4), (const, 0x67, 4) | inferred |
| 62 | 0x5df5e8 | (ram, 0x9d2588, 8) = indirect((ram, 0x9d2588, 8), (const, 0x67, 4)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8), (const, 0x67, 4) | inferred |
| 63 | 0x5df5e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x67, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x67, 4) | inferred |
| 64 | 0x5df5f4 | (register, 0x108, 1) = int_notequal((ram, 0xcc2ce4, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xcc2ce4, 1), (const, 0x1, 1) | inferred |
| 65 | 0x5df5f8 | if ((register, 0x108, 1)) goto (ram, 0x5df608, 1) |  | (ram, 0x5df608, 1), (register, 0x108, 1) | inferred |
| 66 | 0x5df614 | (ram, 0xcc2ce4, 1) = copy((const, 0x1, 1)) | (ram, 0xcc2ce4, 1) | (const, 0x1, 1) | inferred |
| 67 | 0x5df618 | (unique, 0x10000069, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000069, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x5df61c | (ram, 0xcc2ce4, 1) = phi((ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1) | inferred |
| 69 | 0x5df61c | (ram, 0xcc2ce8, 4) = phi((unique, 0x10000069, 4), (ram, 0xcc2ce8, 4)) | (ram, 0xcc2ce8, 4) | (unique, 0x10000069, 4), (ram, 0xcc2ce8, 4) | inferred |
| 70 | 0x5df62c | (register, 0x5020, 4) = float_sub((ram, 0xcc2ce8, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (ram, 0xcc2ce8, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x5df634 | (unique, 0x56900, 4) = int_2comp((ram, 0xd9b328, 4)) | (unique, 0x56900, 4) | (ram, 0xd9b328, 4) | inferred |
| 72 | 0x5df638 | (register, 0x5060, 4) = int2float((unique, 0x56900, 4)) | (register, 0x5060, 4) | (unique, 0x56900, 4) | inferred |
| 73 | 0x5df63c | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3ba3d70a, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3ba3d70a, 4) | inferred |
| 74 | 0x5df640 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x5df644 | if ((register, 0x100, 1)) goto (ram, 0x5df658, 1) |  | (ram, 0x5df658, 1), (register, 0x100, 1) | inferred |
| 76 | 0x5df64c | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 77 | 0x5df654 | branch((ram, 0x5df65c, 1)) |  | (ram, 0x5df65c, 1) | inferred |
| 78 | 0x5df654 | (unique, 0x10000065, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000065, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x5df658 | (ram, 0xcc2ce4, 1) = phi((ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1) | inferred |
| 80 | 0x5df658 | (ram, 0xcc2ce8, 4) = phi((ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4) | inferred |
| 81 | 0x5df658 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x5df658 | (ram, 0x9d2588, 8) = phi((ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8), (ram, 0x9d2588, 8), (ram, 0x9d2588, 8) | inferred |
| 83 | 0x5df658 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 84 | 0x5df65c | (ram, 0xcc2ce4, 1) = phi((ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1) | inferred |
| 85 | 0x5df65c | (ram, 0xcc2ce8, 4) = phi((unique, 0x10000065, 4), (ram, 0xcc2ce8, 4)) | (ram, 0xcc2ce8, 4) | (unique, 0x10000065, 4), (ram, 0xcc2ce8, 4) | inferred |
| 86 | 0x5df65c | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 87 | 0x5df65c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 88 | 0x5df65c | (ram, 0x9d2588, 8) = phi((ram, 0x9d2588, 8), (ram, 0x9d2588, 8)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8), (ram, 0x9d2588, 8) | inferred |
| 89 | 0x5df65c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 90 | 0x5df660 | (ram, 0xcc2ce4, 1) = phi((ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1)) | (ram, 0xcc2ce4, 1) | (ram, 0xcc2ce4, 1), (ram, 0xcc2ce4, 1) | inferred |
| 91 | 0x5df660 | (ram, 0xcc2ce8, 4) = phi((ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4)) | (ram, 0xcc2ce8, 4) | (ram, 0xcc2ce8, 4), (ram, 0xcc2ce8, 4) | inferred |
| 92 | 0x5df660 | (unique, 0x24900, 1) = int_and((register, 0x4040, 1), (register, 0x4048, 1)) | (unique, 0x24900, 1) | (register, 0x4040, 1), (register, 0x4048, 1) | inferred |
| 93 | 0x5df660 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 94 | 0x5df660 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 95 | 0x5df660 | (ram, 0x9d2588, 8) = phi((ram, 0x9d2588, 8), (ram, 0x9d2588, 8)) | (ram, 0x9d2588, 8) | (ram, 0x9d2588, 8), (ram, 0x9d2588, 8) | inferred |
| 96 | 0x5df660 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5df55c\n0x5df56c"]
    BB1["Block 1\n0x5df570\n0x5df59c"]
    BB2["Block 2\n0x5df578\n0x5df58c"]
    BB3["Block 3\n0x5df594\n0x5df59c"]
    BB4["Block 4\n0x5df5a0\n0x5df5ac"]
    BB5["Block 5\n0x5df5b0\n0x5df5b8"]
    BB6["Block 6\n0x5df5d0\n0x5df5d8"]
    BB7["Block 7\n0x5df5dc\n0x5df5f8"]
    BB8["Block 8\n0x5df608\n0x5df618"]
    BB9["Block 9\n0x5df61c\n0x5df644"]
    BB10["Block 10\n0x5df658\n0x5df658"]
    BB11["Block 11\n0x5df648\n0x5df654"]
    BB12["Block 12\n0x5df65c\n0x5df65c"]
    BB13["Block 13\n0x5df5bc\n0x5df5cc"]
    BB14["Block 14\n0x5df594\n0x5df664"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df55c | 0x5df56c | 0 | 2 |
| 1 | 0x5df570 | 0x5df59c | 1 | 0 |
| 2 | 0x5df578 | 0x5df58c | 1 | 2 |
| 3 | 0x5df594 | 0x5df59c | 1 | 0 |
| 4 | 0x5df5a0 | 0x5df5ac | 1 | 2 |
| 5 | 0x5df5b0 | 0x5df5b8 | 1 | 2 |
| 6 | 0x5df5d0 | 0x5df5d8 | 1 | 2 |
| 7 | 0x5df5dc | 0x5df5f8 | 1 | 2 |
| 8 | 0x5df608 | 0x5df618 | 1 | 1 |
| 9 | 0x5df61c | 0x5df644 | 2 | 2 |
| 10 | 0x5df658 | 0x5df658 | 3 | 1 |
| 11 | 0x5df648 | 0x5df654 | 1 | 1 |
| 12 | 0x5df65c | 0x5df65c | 2 | 1 |
| 13 | 0x5df5bc | 0x5df5cc | 1 | 1 |
| 14 | 0x5df594 | 0x5df664 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5df55c\n0x5df56f"]
    BB1["Block 1\n0x5df570\n0x5df577"]
    BB2["Block 2\n0x5df578\n0x5df58f"]
    BB3["Block 3\n0x5df590\n0x5df593"]
    BB4["Block 4\n0x5df594\n0x5df59f"]
    BB5["Block 5\n0x5df5a0\n0x5df5af"]
    BB6["Block 6\n0x5df5b0\n0x5df5bb"]
    BB7["Block 7\n0x5df5bc\n0x5df5cf"]
    BB8["Block 8\n0x5df5d0\n0x5df5db"]
    BB9["Block 9\n0x5df5dc\n0x5df5fb"]
    BB10["Block 10\n0x5df5fc\n0x5df607"]
    BB11["Block 11\n0x5df608\n0x5df61b"]
    BB12["Block 12\n0x5df61c\n0x5df647"]
    BB13["Block 13\n0x5df648\n0x5df657"]
    BB14["Block 14\n0x5df658\n0x5df65b"]
    BB15["Block 15\n0x5df65c\n0x5df65f"]
    BB16["Block 16\n0x5df660\n0x5df667"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5df55c | 0x5df56f | 5 |
| 1 | 0x5df570 | 0x5df577 | 2 |
| 2 | 0x5df578 | 0x5df58f | 6 |
| 3 | 0x5df590 | 0x5df593 | 1 |
| 4 | 0x5df594 | 0x5df59f | 3 |
| 5 | 0x5df5a0 | 0x5df5af | 4 |
| 6 | 0x5df5b0 | 0x5df5bb | 3 |
| 7 | 0x5df5bc | 0x5df5cf | 5 |
| 8 | 0x5df5d0 | 0x5df5db | 3 |
| 9 | 0x5df5dc | 0x5df5fb | 8 |
| 10 | 0x5df5fc | 0x5df607 | 3 |
| 11 | 0x5df608 | 0x5df61b | 5 |
| 12 | 0x5df61c | 0x5df647 | 11 |
| 13 | 0x5df648 | 0x5df657 | 4 |
| 14 | 0x5df658 | 0x5df65b | 1 |
| 15 | 0x5df65c | 0x5df65f | 1 |
| 16 | 0x5df660 | 0x5df667 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 4 | 10 |
| 9 | 11 |
| 4 | 12 |
| 5 | 13 |
| 2 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c260, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330f70, 8) |
| call_arg | callee: (ram, 0x330f70, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    SniperZoomIn["SniperZoomIn"]
    SniperZoomIn_caller["SniperZoomIn"]
    SniperZoomIn_caller --> SniperZoomIn
    IsTouched_callee["IsTouched"]
    SniperZoomIn -->|"call"| IsTouched_callee
    GetNumTouches_callee["GetNumTouches"]
    SniperZoomIn -->|"call"| GetNumTouches_callee
    GetNumTouches_callee["GetNumTouches"]
    SniperZoomIn -->|"call"| GetNumTouches_callee
    None_callee[""]
    SniperZoomIn --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SniperZoomIn` | `CPad` | `0x31a490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5df588` | No | Yes | IsTouched |
| `GetNumTouches` | `CTouchInterface` | `0x330f70` | `0x5df5b0` | No | Yes | GetNumTouches |
| `GetNumTouches` | `CTouchInterface` | `0x330f70` | `0x5df5d0` | No | Yes | GetNumTouches |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5df5e8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e2f8` | — | — | DATA | No | Yes |
| `0x31a49c` | CPad::SniperZoomIn | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878cb8` | — | — | INDIRECTION | No | Yes |
| `0x8d1348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::SniperZoomIn | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

