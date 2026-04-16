# Function: `GetEscapeJustDown`

> **Qualified Name:** `CPad::GetEscapeJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e038c` |
| **Signature** | `bool GetEscapeJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x5e038c` .. `0x5e044b` |

## Function Metadata

**Comment:**

Pad.cpp:4675
DWARF DIE: a16f11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetEscapeJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e038c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetEscapeJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: AnyWidgetsUsingAltBack @ 0x31ef70 | CTouchInterface
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: LIB_KeyboardState @ 0x32c3e0 | (global)
 * TYPE: OSPointerState | OSPointerState
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:4675
   DWARF DIE: a16f11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetEscapeJustDown(CPad * this) */

bool __thiscall CPad::GetEscapeJustDown(CPad *this)

{
  CWidget *this_00;
  bool bVar1;
  OSPointerState OVar2;
  
                    /* Unresolved local var: CWidget * pWidgetRadar@[???] */
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if ((((gMobileMenu.screenStack.numEntries == 0) && (!CTimer::m_CodePause && !CTimer::m_UserPause))
      && (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) &&
     (bVar1 = CTouchInterface::IsReleased(WIDGET_RADAR,(CVector2D *)0x0,1), bVar1)) {
    return true;
  }
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  this_00 = CTouchInterface::m_pWidgets[0xa1];
  bVar1 = CTouchInterface::AnyWidgetsUsingAltBack();
  if (bVar1) {
    if (this_00 == (CWidget *)0x0) {
      return false;
    }
    bVar1 = CWidget::GetEnabled(this_00);
    if (!bVar1) {
      return false;
    }
  }
  bVar1 = CHID::IsReleased(HID_MAPPING_RADAR);
  if (bVar1) {
    bVar1 = true;
  }
  else {
    OVar2 = LIB_KeyboardState(KK_ESCAPE);
    bVar1 = OVar2 == OSPS_ButtonReleased;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e03a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x5e03a4` | **CBRANCH** | `` | `(ram, 0x5e03ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5e03c8` | **CBRANCH** | `` | `(ram, 0x5e03ec, 1), (unique, 0x10000037, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5e03c8` | **BOOL_NEGATE** | `(unique, 0x10000034, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 4 | `0x5e03c8` | **BOOL_NEGATE** | `(unique, 0x10000035, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 5 | `0x5e03c8` | **BOOL_AND** | `(unique, 0x10000037, 1)` | `(unique, 0x10000034, 1), (unique, 0x10000035, 1)` | Boolean AND |
| 6 | `0x5e03d0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x5e03d0` | **CBRANCH** | `` | `(ram, 0x5e03ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5e03e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0xa1, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 9 | `0x5e03e4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5e03e4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5e03e4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5e03e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5e03e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5e03e8` | **CBRANCH** | `` | `(ram, 0x5e043c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5e03ec` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5e03ec` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5e03ec` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5e03ec` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5e03ec` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5e03ec` | **COPY** | `(unique, 0x10000044, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 21 | `0x5e03f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ef70, 8)` | Direct function call |
| 22 | `0x5e03f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5e03f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5e03f8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5e03f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5e03f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5e03fc` | **CBRANCH** | `` | `(ram, 0x5e0410, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5e0400` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x5e0400` | **CBRANCH** | `` | `(ram, 0x5e043c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5e0408` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (unique, 0x10000044, 8)` | Direct function call |
| 31 | `0x5e0408` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5e0408` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5e0408` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5e0408` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5e0408` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5e040c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 37 | `0x5e040c` | **CBRANCH** | `` | `(ram, 0x5e0438, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5e0410` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5e0410` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5e0410` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5e0410` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5e0410` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5e0414` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x11, 4)` | Direct function call |
| 44 | `0x5e0414` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5e0414` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5e0414` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5e0414` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5e0414` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5e0418` | **CBRANCH** | `` | `(ram, 0x5e0424, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5e041c` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x5e0420` | **BRANCH** | `` | `(ram, 0x5e043c, 1)` | Unconditional jump to target address |
| 52 | `0x5e0428` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3e0, 8), (const, 0x0, 4)` | Direct function call |
| 53 | `0x5e0428` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5e0428` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5e0428` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5e0428` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5e0428` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5e042c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x5e0434` | **BRANCH** | `` | `(ram, 0x5e043c, 1)` | Unconditional jump to target address |
| 60 | `0x5e043c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5e043c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5e043c` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5e043c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5e043c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5e043c` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5e0440` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |
| 67 | `0x5e0440` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x5e0440` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x5e0440` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 70 | `0x5e0448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 71 | `0x5e0448` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 72 | `0x5e0448` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 73 | `0x5e0448` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 74 | `0x5e0448` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 75 | `0x5e0448` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 76 | `0x5e0448` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 77 | `0x5e0448` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 78 | `0x5e0448` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 79 | `0x5e0448` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 80 | `0x5e0448` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 81 | `0x5e0448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 82 | `0x5e0448` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 83 | `0x5e0448` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 84 | `0x5e0448` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 85 | `0x5e0448` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 86 | `0x5e0448` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 87 | `0x5e0448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x5e0448` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 89 | `0x5e0448` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 90 | `0x5e0448` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 91 | `0x5e0448` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 92 | `0x5e0448` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 93 | `0x5e0448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar2 | (register, 0x4000, 4) | ? | — | 104 | 110 | 6 |
| bVar1 | (register, 0x108, 1) | ? | — | 110 | 411 | 301 |
| bVar1 | (register, 0x4000, 1) | ? | — | 51 | 56 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 63 | 68 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 73 | 76 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 81 | 86 | 5 |
| bVar1 | (register, 0x4098, 1) | ? | — | 95 | 411 | 316 |
| bVar1 | (register, 0x4098, 1) | ? | — | 411 | 413 | 2 |
| this_00 | (unique, 0x10000044, 8) | ? | — | 69 | 455 | 386 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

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
| bVar1 | (register, 0x4098, 1) | 0x5e043c | COPY@0x5e0440 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 19

## Decompiler AST

Nodes: 203 | Edges: 202

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e038c | — |
| block_1 | BlockNode | B1 | 0x5e03a8 | — |
| block_2 | BlockNode | B2 | 0x5e03cc | — |
| block_3 | BlockNode | B3 | 0x5e03d4 | — |
| block_4 | BlockNode | B4 | 0x5e043c | — |
| block_5 | BlockNode | B5 | 0x5e03ec | — |
| block_6 | BlockNode | B6 | 0x5e0400 | — |
| block_7 | BlockNode | B7 | 0x5e043c | — |
| block_8 | BlockNode | B8 | 0x5e0404 | — |
| block_9 | BlockNode | B9 | 0x5e0438 | — |
| block_10 | BlockNode | B10 | 0x5e0410 | — |
| block_11 | BlockNode | B11 | 0x5e0424 | — |
| block_12 | BlockNode | B12 | 0x5e041c | — |
| block_13 | BlockNode | B13 | 0x5e043c | — |
| stmt_0 | StmtNode | assignment | 0x5e03a4 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5e03a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x5e03ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x5e03c8 | 2 |
| expr_5 | ExprNode | None (ram, 0x5e03ec, 1), (unique, 0x10000037, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e03c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e03c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000035, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e03c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000037, 1) (unique, 0x10000034, 1), (unique, 0x10000035, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e03d0 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5e03d0 | 7 |
| expr_15 | ExprNode | None (ram, 0x5e03ec, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5e03e4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0xa1, 4), (const, 0x0, 8), ... | — | — |
| stmt_18 | StmtNode | assignment | 0x5e03e4 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e03e4 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e03e4 | 11 |
| expr_23 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e03e4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e03e4 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5e03e8 | 14 |
| expr_29 | ExprNode | None (ram, 0x5e043c, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e03ec | 15 |
| expr_31 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_32 | StmtNode | assignment | 0x5e03ec | 16 |
| expr_33 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_34 | StmtNode | assignment | 0x5e03ec | 17 |
| expr_35 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)... | — | — |
| stmt_36 | StmtNode | assignment | 0x5e03ec | 18 |
| expr_37 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_38 | StmtNode | assignment | 0x5e03ec | 19 |
| expr_39 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_40 | StmtNode | assignment | 0x5e03ec | 20 |
| expr_41 | ExprNode | (unique, 0x10000044, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5e03f8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x31ef70, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e03f8 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e03f8 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e03f8 | 24 |
| expr_49 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x3f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e03f8 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e03f8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5e03fc | 27 |
| expr_55 | ExprNode | None (ram, 0x5e0410, 1), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e0400 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5e0400 | 29 |
| expr_59 | ExprNode | None (ram, 0x5e043c, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x5e0408 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (unique, 0x10000044, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e0408 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e0408 | 32 |
| expr_65 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e0408 | 33 |
| expr_67 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e0408 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e0408 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e040c | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x5e040c | 37 |
| expr_75 | ExprNode | None (ram, 0x5e0438, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e0410 | 38 |
| expr_77 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e0410 | 39 |
| expr_79 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e0410 | 40 |
| expr_81 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e0410 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e0410 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_86 | StmtNode | call | 0x5e0414 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x11, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e0414 | 44 |
| expr_89 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x51, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e0414 | 45 |
| expr_91 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x51, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e0414 | 46 |
| expr_93 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x51, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e0414 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x51, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e0414 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x51, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5e0418 | 49 |
| expr_99 | ExprNode | None (ram, 0x5e0424, 1), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e041c | 50 |
| expr_101 | ExprNode | (register, 0x4098, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x5e0420 | 51 |
| expr_103 | ExprNode | None (ram, 0x5e043c, 1) | — | — |
| stmt_104 | StmtNode | call | 0x5e0428 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x32c3e0, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e0428 | 53 |
| expr_107 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x68, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e0428 | 54 |
| expr_109 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x68, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e0428 | 55 |
| expr_111 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x68, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e0428 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x68, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e0428 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x68, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e042c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x5e0434 | 59 |
| expr_119 | ExprNode | None (ram, 0x5e043c, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e043c | 60 |
| expr_121 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e043c | 61 |
| expr_123 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e043c | 62 |
| expr_125 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e043c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e043c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e043c | 65 |
| expr_131 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e0440 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e0440 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e0440 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e0440 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | return | 0x5e0448 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e0448 | 71 |
| expr_143 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e0448 | 72 |
| expr_145 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e0448 | 73 |
| expr_147 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e0448 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e0448 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e0448 | 76 |
| expr_153 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e0448 | 77 |
| expr_155 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e0448 | 78 |
| expr_157 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e0448 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e0448 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_162 | StmtNode | return | 0x5e0448 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e0448 | 82 |
| expr_165 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e0448 | 83 |
| expr_167 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e0448 | 84 |
| expr_169 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e0448 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e0448 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_174 | StmtNode | return | 0x5e0448 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e0448 | 88 |
| expr_177 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e0448 | 89 |
| expr_179 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e0448 | 90 |
| expr_181 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e0448 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e0448 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_186 | StmtNode | return | 0x5e0448 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e03a4 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5e03a4 | if ((unique, 0x31300, 1)) goto (ram, 0x5e03ec, 1) |  | (ram, 0x5e03ec, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x5e03c8 | if ((unique, 0x10000037, 1)) goto (ram, 0x5e03ec, 1) |  | (ram, 0x5e03ec, 1), (unique, 0x10000037, 1) | inferred |
| 3 | 0x5e03c8 | (unique, 0x10000034, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x10000034, 1) | (ram, 0xcdc595, 1) | inferred |
| 4 | 0x5e03c8 | (unique, 0x10000035, 1) = bool_negate((ram, 0xcdc594, 1)) | (unique, 0x10000035, 1) | (ram, 0xcdc594, 1) | inferred |
| 5 | 0x5e03c8 | (unique, 0x10000037, 1) = bool_and((unique, 0x10000034, 1), (unique, 0x10000035, 1)) | (unique, 0x10000037, 1) | (unique, 0x10000034, 1), (unique, 0x10000035, 1) | inferred |
| 6 | 0x5e03d0 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5e03d0 | if ((unique, 0x31400, 1)) goto (ram, 0x5e03ec, 1) |  | (ram, 0x5e03ec, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x5e03e4 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0xa1, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0xa1, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 9 | 0x5e03e4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x33, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x33, 4) | inferred |
| 10 | 0x5e03e4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x33, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x33, 4) | inferred |
| 11 | 0x5e03e4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x33, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x33, 4) | inferred |
| 12 | 0x5e03e4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x33, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x33, 4) | inferred |
| 13 | 0x5e03e4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x33, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x33, 4) | inferred |
| 14 | 0x5e03e8 | if ((register, 0x4000, 1)) goto (ram, 0x5e043c, 1) |  | (ram, 0x5e043c, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x5e03ec | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 16 | 0x5e03ec | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 17 | 0x5e03ec | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 18 | 0x5e03ec | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 19 | 0x5e03ec | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 20 | 0x5e03ec | (unique, 0x10000044, 8) = copy((ram, 0x9d2518, 8)) | (unique, 0x10000044, 8) | (ram, 0x9d2518, 8) | inferred |
| 21 | 0x5e03f8 | (register, 0x4000, 1) = (ram, 0x31ef70, 8)() | (register, 0x4000, 1) | (ram, 0x31ef70, 8) | inferred |
| 22 | 0x5e03f8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3f, 4) | inferred |
| 23 | 0x5e03f8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3f, 4) | inferred |
| 24 | 0x5e03f8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x3f, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x3f, 4) | inferred |
| 25 | 0x5e03f8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x3f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x3f, 4) | inferred |
| 26 | 0x5e03f8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x3f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x3f, 4) | inferred |
| 27 | 0x5e03fc | if ((register, 0x4000, 1)) goto (ram, 0x5e0410, 1) |  | (ram, 0x5e0410, 1), (register, 0x4000, 1) | inferred |
| 28 | 0x5e0400 | (unique, 0x31600, 1) = int_equal((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5e0400 | if ((unique, 0x31600, 1)) goto (ram, 0x5e043c, 1) |  | (ram, 0x5e043c, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x5e0408 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((unique, 0x10000044, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (unique, 0x10000044, 8) | inferred |
| 31 | 0x5e0408 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x49, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x49, 4) | inferred |
| 32 | 0x5e0408 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x49, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x49, 4) | inferred |
| 33 | 0x5e0408 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x49, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x49, 4) | inferred |
| 34 | 0x5e0408 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x49, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x49, 4) | inferred |
| 35 | 0x5e0408 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x49, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x49, 4) | inferred |
| 36 | 0x5e040c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 37 | 0x5e040c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e0438, 1) |  | (ram, 0x5e0438, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x5e0410 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 39 | 0x5e0410 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 40 | 0x5e0410 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 41 | 0x5e0410 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 42 | 0x5e0410 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 43 | 0x5e0414 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x11, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x11, 4) | inferred |
| 44 | 0x5e0414 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x51, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x51, 4) | inferred |
| 45 | 0x5e0414 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x51, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x51, 4) | inferred |
| 46 | 0x5e0414 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x51, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x51, 4) | inferred |
| 47 | 0x5e0414 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x51, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x51, 4) | inferred |
| 48 | 0x5e0414 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x51, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x51, 4) | inferred |
| 49 | 0x5e0418 | if ((register, 0x4000, 1)) goto (ram, 0x5e0424, 1) |  | (ram, 0x5e0424, 1), (register, 0x4000, 1) | inferred |
| 50 | 0x5e041c | (register, 0x4098, 1) = copy((const, 0x1, 1)) | (register, 0x4098, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x5e0420 | branch((ram, 0x5e043c, 1)) |  | (ram, 0x5e043c, 1) | inferred |
| 52 | 0x5e0428 | (register, 0x4000, 4) = (ram, 0x32c3e0, 8)((const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32c3e0, 8), (const, 0x0, 4) | inferred |
| 53 | 0x5e0428 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x68, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x68, 4) | inferred |
| 54 | 0x5e0428 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x68, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x68, 4) | inferred |
| 55 | 0x5e0428 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x68, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x68, 4) | inferred |
| 56 | 0x5e0428 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x68, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x68, 4) | inferred |
| 57 | 0x5e0428 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x68, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x68, 4) | inferred |
| 58 | 0x5e042c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x5e0434 | branch((ram, 0x5e043c, 1)) |  | (ram, 0x5e043c, 1) | inferred |
| 60 | 0x5e043c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 61 | 0x5e043c | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 62 | 0x5e043c | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 63 | 0x5e043c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 64 | 0x5e043c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 65 | 0x5e043c | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x108, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x108, 1) | inferred |
| 66 | 0x5e0440 | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |
| 67 | 0x5e0440 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x5e0440 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x5e0440 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 70 | 0x5e0448 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 71 | 0x5e0448 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 72 | 0x5e0448 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 73 | 0x5e0448 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 74 | 0x5e0448 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 75 | 0x5e0448 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 76 | 0x5e0448 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 77 | 0x5e0448 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 78 | 0x5e0448 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 79 | 0x5e0448 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 80 | 0x5e0448 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 81 | 0x5e0448 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 82 | 0x5e0448 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 83 | 0x5e0448 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 84 | 0x5e0448 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 85 | 0x5e0448 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 86 | 0x5e0448 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 87 | 0x5e0448 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x5e0448 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 89 | 0x5e0448 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 90 | 0x5e0448 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 91 | 0x5e0448 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 92 | 0x5e0448 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 93 | 0x5e0448 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5e038c\n0x5e03a4"]
    BB1["Block 1\n0x5e03a8\n0x5e03c8"]
    BB2["Block 2\n0x5e03cc\n0x5e03d0"]
    BB3["Block 3\n0x5e03d4\n0x5e03e8"]
    BB4["Block 4\n0x5e043c\n0x5e0448"]
    BB5["Block 5\n0x5e03ec\n0x5e03fc"]
    BB6["Block 6\n0x5e0400\n0x5e0400"]
    BB7["Block 7\n0x5e043c\n0x5e0448"]
    BB8["Block 8\n0x5e0404\n0x5e040c"]
    BB9["Block 9\n0x5e0438\n0x5e0448"]
    BB10["Block 10\n0x5e0410\n0x5e0418"]
    BB11["Block 11\n0x5e0424\n0x5e0434"]
    BB12["Block 12\n0x5e041c\n0x5e0420"]
    BB13["Block 13\n0x5e043c\n0x5e0448"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e038c | 0x5e03a4 | 0 | 2 |
| 1 | 0x5e03a8 | 0x5e03c8 | 1 | 2 |
| 2 | 0x5e03cc | 0x5e03d0 | 1 | 2 |
| 3 | 0x5e03d4 | 0x5e03e8 | 1 | 2 |
| 4 | 0x5e043c | 0x5e0448 | 1 | 0 |
| 5 | 0x5e03ec | 0x5e03fc | 4 | 2 |
| 6 | 0x5e0400 | 0x5e0400 | 1 | 2 |
| 7 | 0x5e043c | 0x5e0448 | 1 | 0 |
| 8 | 0x5e0404 | 0x5e040c | 1 | 2 |
| 9 | 0x5e0438 | 0x5e0448 | 1 | 0 |
| 10 | 0x5e0410 | 0x5e0418 | 2 | 2 |
| 11 | 0x5e0424 | 0x5e0434 | 1 | 1 |
| 12 | 0x5e041c | 0x5e0420 | 1 | 1 |
| 13 | 0x5e043c | 0x5e0448 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5e038c\n0x5e03a7"]
    BB1["Block 1\n0x5e03a8\n0x5e03cb"]
    BB2["Block 2\n0x5e03cc\n0x5e03d3"]
    BB3["Block 3\n0x5e03d4\n0x5e03eb"]
    BB4["Block 4\n0x5e03ec\n0x5e03ff"]
    BB5["Block 5\n0x5e0400\n0x5e0403"]
    BB6["Block 6\n0x5e0404\n0x5e040f"]
    BB7["Block 7\n0x5e0410\n0x5e041b"]
    BB8["Block 8\n0x5e041c\n0x5e0423"]
    BB9["Block 9\n0x5e0424\n0x5e0437"]
    BB10["Block 10\n0x5e0438\n0x5e043b"]
    BB11["Block 11\n0x5e043c\n0x5e044b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e038c | 0x5e03a7 | 7 |
| 1 | 0x5e03a8 | 0x5e03cb | 9 |
| 2 | 0x5e03cc | 0x5e03d3 | 2 |
| 3 | 0x5e03d4 | 0x5e03eb | 6 |
| 4 | 0x5e03ec | 0x5e03ff | 5 |
| 5 | 0x5e0400 | 0x5e0403 | 1 |
| 6 | 0x5e0404 | 0x5e040f | 3 |
| 7 | 0x5e0410 | 0x5e041b | 3 |
| 8 | 0x5e041c | 0x5e0423 | 2 |
| 9 | 0x5e0424 | 0x5e0437 | 5 |
| 10 | 0x5e0438 | 0x5e043b | 1 |
| 11 | 0x5e043c | 0x5e044b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x31ef70, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x32c3e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEscapeJustDown["GetEscapeJustDown"]
    GetEscapeJustDown_caller["GetEscapeJustDown"]
    GetEscapeJustDown_caller --> GetEscapeJustDown
    IsReleased_callee["IsReleased"]
    GetEscapeJustDown -->|"call"| IsReleased_callee
    AnyWidgetsUsingAltBack_callee["AnyWidgetsUsingAltBack"]
    GetEscapeJustDown -->|"call"| AnyWidgetsUsingAltBack_callee
    GetEnabled_callee["GetEnabled"]
    GetEscapeJustDown -->|"call"| GetEnabled_callee
    IsReleased_callee["IsReleased"]
    GetEscapeJustDown -->|"call"| IsReleased_callee
    LIB_KeyboardState_callee["LIB_KeyboardState"]
    GetEscapeJustDown -->|"call"| LIB_KeyboardState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetEscapeJustDown` | `CPad` | `0x31a100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5e03e4` | No | Yes | IsReleased |
| `AnyWidgetsUsingAltBack` | `CTouchInterface` | `0x31ef70` | `0x5e03f8` | No | Yes | AnyWidgetsUsingAltBack |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x5e0408` | No | Yes | GetEnabled |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x5e0414` | No | Yes | IsReleased |
| `LIB_KeyboardState` | `—` | `0x32c3e0` | `0x5e0428` | No | Yes | LIB_KeyboardState |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e130` | — | — | DATA | No | Yes |
| `0x31a10c` | CPad::GetEscapeJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878d50` | — | — | INDIRECTION | No | Yes |
| `0x8d15a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetEscapeJustDown | CPad | WRITE | Yes | Yes |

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

