# Function: `~CWidget`

> **Qualified Name:** `CWidget::~CWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471dac` |
| **Signature** | `void ~CWidget(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x471dac` .. `0x471ef3` |

## Function Metadata

**Comment:**

Widget.cpp:55
DWARF DIE: 306ca9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidget(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471dac
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void ~CWidget(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CHoldEffect @ 0x31c660 | CHoldEffect
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * TYPE: CWidget * | CWidget
 * TYPE: CHoldEffect * | CHoldEffect
 */

/* Widget.cpp:55
   DWARF DIE: 306ca9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidget(CWidget * this) */

void __thiscall CWidget::~CWidget(CWidget *this)

{
  CHoldEffect *this_00;
  
  this->_vptr_CWidget = (_func_int **)&PTR__CWidget_00926bc8;
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndxTouch@[???] */
  if (m_pInitialTouchWidget[0] == this) {
    m_pInitialTouchWidget[0] = (CWidget *)0x0;
  }
  if (m_pReleasedWidget[0] == this) {
    m_pReleasedWidget[0] = (CWidget *)0x0;
  }
  if (m_pSwipedWidget[0] == this) {
    m_pSwipedWidget[0] = (CWidget *)0x0;
  }
  if (m_pInitialTouchWidget[1] == this) {
    m_pInitialTouchWidget[1] = (CWidget *)0x0;
  }
  if (m_pReleasedWidget[1] == this) {
    m_pReleasedWidget[1] = (CWidget *)0x0;
  }
  if (m_pSwipedWidget[1] == this) {
    m_pSwipedWidget[1] = (CWidget *)0x0;
  }
  if (m_pInitialTouchWidget[2] == this) {
    m_pInitialTouchWidget[2] = (CWidget *)0x0;
  }
  if (m_pReleasedWidget[2] == this) {
    m_pReleasedWidget[2] = (CWidget *)0x0;
  }
  if (m_pSwipedWidget[2] == this) {
    m_pSwipedWidget[2] = (CWidget *)0x0;
  }
  if (m_pInitialTouchWidget[3] == this) {
    m_pInitialTouchWidget[3] = (CWidget *)0x0;
  }
  if (m_pReleasedWidget[3] == this) {
    m_pReleasedWidget[3] = (CWidget *)0x0;
  }
  if (m_pSwipedWidget[3] == this) {
    m_pSwipedWidget[3] = (CWidget *)0x0;
  }
  if (m_pPinchZoomWidget == this) {
    m_pPinchZoomWidget = (CWidget *)0x0;
    this_00 = this->m_pHoldEffect;
  }
  else {
    this_00 = this->m_pHoldEffect;
  }
  if (this_00 != (CHoldEffect *)0x0) {
    CHoldEffect::~CHoldEffect(this_00);
    operator_delete(this_00);
    this->m_pHoldEffect = (CHoldEffect *)0x0;
  }
  CSprite2d::~CSprite2d(&this->m_Sprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x100000d2, 8)` | Store value to memory address |
| 1 | `0x471dc8` | **INDIRECT** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x471dc8` | **INDIRECT** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x471dc8` | **INDIRECT** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x471dc8` | **INDIRECT** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x471dc8` | **INDIRECT** | `(ram, 0x9d8e20, 8)` | `(ram, 0x9d8e20, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x471dc8` | **INDIRECT** | `(ram, 0x9d8e28, 8)` | `(ram, 0x9d8e28, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x471dc8` | **INDIRECT** | `(ram, 0x9d8e30, 8)` | `(ram, 0x9d8e30, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x471dc8` | **INDIRECT** | `(ram, 0x9d8e38, 8)` | `(ram, 0x9d8e38, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x471dc8` | **INDIRECT** | `(ram, 0x9d8e40, 8)` | `(ram, 0x9d8e40, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x471dc8` | **INDIRECT** | `(ram, 0x9d8e48, 8)` | `(ram, 0x9d8e48, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x471dc8` | **INDIRECT** | `(ram, 0x9d8e50, 8)` | `(ram, 0x9d8e50, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x471dc8` | **INDIRECT** | `(ram, 0x9d8e58, 8)` | `(ram, 0x9d8e58, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x471dc8` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x471dc8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0x926bc8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x471dc8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x471dc8` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 17 | `0x471dd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e00, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 18 | `0x471ddc` | **CBRANCH** | `` | `(ram, 0x471de4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x471de0` | **COPY** | `(ram, 0x9d8e00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x471de4` | **MULTIEQUAL** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8), (ram, 0x9d8e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x471df0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e20, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 22 | `0x471df4` | **CBRANCH** | `` | `(ram, 0x471dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x471df8` | **COPY** | `(ram, 0x9d8e20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x471dfc` | **MULTIEQUAL** | `(ram, 0x9d8e20, 8)` | `(ram, 0x9d8e20, 8), (ram, 0x9d8e20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x471e08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e40, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 26 | `0x471e0c` | **CBRANCH** | `` | `(ram, 0x471e14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x471e10` | **COPY** | `(ram, 0x9d8e40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x471e14` | **MULTIEQUAL** | `(ram, 0x9d8e40, 8)` | `(ram, 0x9d8e40, 8), (ram, 0x9d8e40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x471e18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e08, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 30 | `0x471e1c` | **CBRANCH** | `` | `(ram, 0x471e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x471e20` | **COPY** | `(ram, 0x9d8e08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x471e24` | **MULTIEQUAL** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8), (ram, 0x9d8e08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x471e28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e28, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 34 | `0x471e2c` | **CBRANCH** | `` | `(ram, 0x471e34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x471e30` | **COPY** | `(ram, 0x9d8e28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x471e34` | **MULTIEQUAL** | `(ram, 0x9d8e28, 8)` | `(ram, 0x9d8e28, 8), (ram, 0x9d8e28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x471e38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e48, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 38 | `0x471e3c` | **CBRANCH** | `` | `(ram, 0x471e44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x471e40` | **COPY** | `(ram, 0x9d8e48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x471e44` | **MULTIEQUAL** | `(ram, 0x9d8e48, 8)` | `(ram, 0x9d8e48, 8), (ram, 0x9d8e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x471e48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e10, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 42 | `0x471e4c` | **CBRANCH** | `` | `(ram, 0x471e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x471e50` | **COPY** | `(ram, 0x9d8e10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x471e54` | **MULTIEQUAL** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8), (ram, 0x9d8e10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x471e58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e30, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 46 | `0x471e5c` | **CBRANCH** | `` | `(ram, 0x471e64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x471e60` | **COPY** | `(ram, 0x9d8e30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x471e64` | **MULTIEQUAL** | `(ram, 0x9d8e30, 8)` | `(ram, 0x9d8e30, 8), (ram, 0x9d8e30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x471e68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e50, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 50 | `0x471e6c` | **CBRANCH** | `` | `(ram, 0x471e74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x471e70` | **COPY** | `(ram, 0x9d8e50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x471e74` | **MULTIEQUAL** | `(ram, 0x9d8e50, 8)` | `(ram, 0x9d8e50, 8), (ram, 0x9d8e50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x471e78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e18, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 54 | `0x471e7c` | **CBRANCH** | `` | `(ram, 0x471e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x471e80` | **COPY** | `(ram, 0x9d8e18, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x471e84` | **MULTIEQUAL** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8), (ram, 0x9d8e18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x471e88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e38, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 58 | `0x471e8c` | **CBRANCH** | `` | `(ram, 0x471e94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x471e90` | **COPY** | `(ram, 0x9d8e38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x471e94` | **MULTIEQUAL** | `(ram, 0x9d8e38, 8)` | `(ram, 0x9d8e38, 8), (ram, 0x9d8e38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x471e98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e58, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 62 | `0x471e9c` | **CBRANCH** | `` | `(ram, 0x471ea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x471ea0` | **COPY** | `(ram, 0x9d8e58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x471ea4` | **MULTIEQUAL** | `(ram, 0x9d8e58, 8)` | `(ram, 0x9d8e58, 8), (ram, 0x9d8e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x471eb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e60, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 66 | `0x471eb4` | **CBRANCH** | `` | `(ram, 0x471ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x471eb8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x471eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x471ec4` | **CALL** | `` | `(ram, 0x31c660, 8), (unique, 0x100000c0, 8)` | Direct function call |
| 70 | `0x471ec4` | **INDIRECT** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x471ec4` | **INDIRECT** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x471ec4` | **INDIRECT** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x471ec4` | **INDIRECT** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x471ec4` | **INDIRECT** | `(ram, 0x9d8e20, 8)` | `(ram, 0x9d8e20, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x471ec4` | **INDIRECT** | `(ram, 0x9d8e28, 8)` | `(ram, 0x9d8e28, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x471ec4` | **INDIRECT** | `(ram, 0x9d8e30, 8)` | `(ram, 0x9d8e30, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x471ec4` | **INDIRECT** | `(ram, 0x9d8e38, 8)` | `(ram, 0x9d8e38, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x471ec4` | **INDIRECT** | `(ram, 0x9d8e40, 8)` | `(ram, 0x9d8e40, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x471ec4` | **INDIRECT** | `(ram, 0x9d8e48, 8)` | `(ram, 0x9d8e48, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x471ec4` | **INDIRECT** | `(ram, 0x9d8e50, 8)` | `(ram, 0x9d8e50, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x471ec4` | **INDIRECT** | `(ram, 0x9d8e58, 8)` | `(ram, 0x9d8e58, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x471ec4` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(unique, 0x100000c9, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x471ecc` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x100000c0, 8)` | Direct function call |
| 84 | `0x471ecc` | **INDIRECT** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x471ecc` | **INDIRECT** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x471ecc` | **INDIRECT** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x471ecc` | **INDIRECT** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x471ecc` | **INDIRECT** | `(ram, 0x9d8e20, 8)` | `(ram, 0x9d8e20, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x471ecc` | **INDIRECT** | `(ram, 0x9d8e28, 8)` | `(ram, 0x9d8e28, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x471ecc` | **INDIRECT** | `(ram, 0x9d8e30, 8)` | `(ram, 0x9d8e30, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x471ecc` | **INDIRECT** | `(ram, 0x9d8e38, 8)` | `(ram, 0x9d8e38, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x471ecc` | **INDIRECT** | `(ram, 0x9d8e40, 8)` | `(ram, 0x9d8e40, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x471ecc` | **INDIRECT** | `(ram, 0x9d8e48, 8)` | `(ram, 0x9d8e48, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x471ecc` | **INDIRECT** | `(ram, 0x9d8e50, 8)` | `(ram, 0x9d8e50, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x471ecc` | **INDIRECT** | `(ram, 0x9d8e58, 8)` | `(ram, 0x9d8e58, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x471ecc` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x471ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 98 | `0x471ed0` | **INDIRECT** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x471ed0` | **INDIRECT** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x471ed0` | **INDIRECT** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x471ed0` | **INDIRECT** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x471ed0` | **INDIRECT** | `(ram, 0x9d8e20, 8)` | `(ram, 0x9d8e20, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x471ed0` | **INDIRECT** | `(ram, 0x9d8e28, 8)` | `(ram, 0x9d8e28, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x471ed0` | **INDIRECT** | `(ram, 0x9d8e30, 8)` | `(ram, 0x9d8e30, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x471ed0` | **INDIRECT** | `(ram, 0x9d8e38, 8)` | `(ram, 0x9d8e38, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x471ed0` | **INDIRECT** | `(ram, 0x9d8e40, 8)` | `(ram, 0x9d8e40, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x471ed0` | **INDIRECT** | `(ram, 0x9d8e48, 8)` | `(ram, 0x9d8e48, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x471ed0` | **INDIRECT** | `(ram, 0x9d8e50, 8)` | `(ram, 0x9d8e50, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x471ed0` | **INDIRECT** | `(ram, 0x9d8e58, 8)` | `(ram, 0x9d8e58, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x471ed0` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x471ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x471ed4` | **MULTIEQUAL** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8), (ram, 0x9d8e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x471ed4` | **MULTIEQUAL** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8), (ram, 0x9d8e08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x471ed4` | **MULTIEQUAL** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8), (ram, 0x9d8e10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x471ed4` | **MULTIEQUAL** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8), (ram, 0x9d8e18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x471ed4` | **MULTIEQUAL** | `(ram, 0x9d8e20, 8)` | `(ram, 0x9d8e20, 8), (ram, 0x9d8e20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x471ed4` | **MULTIEQUAL** | `(ram, 0x9d8e28, 8)` | `(ram, 0x9d8e28, 8), (ram, 0x9d8e28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x471ed4` | **MULTIEQUAL** | `(ram, 0x9d8e30, 8)` | `(ram, 0x9d8e30, 8), (ram, 0x9d8e30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x471ed4` | **MULTIEQUAL** | `(ram, 0x9d8e38, 8)` | `(ram, 0x9d8e38, 8), (ram, 0x9d8e38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x471ed4` | **MULTIEQUAL** | `(ram, 0x9d8e40, 8)` | `(ram, 0x9d8e40, 8), (ram, 0x9d8e40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x471ed4` | **MULTIEQUAL** | `(ram, 0x9d8e48, 8)` | `(ram, 0x9d8e48, 8), (ram, 0x9d8e48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x471ed4` | **MULTIEQUAL** | `(ram, 0x9d8e50, 8)` | `(ram, 0x9d8e50, 8), (ram, 0x9d8e50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x471ed4` | **MULTIEQUAL** | `(ram, 0x9d8e58, 8)` | `(ram, 0x9d8e58, 8), (ram, 0x9d8e58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x471ed4` | **MULTIEQUAL** | `(ram, 0x9d8e60, 8)` | `(unique, 0x100000c9, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x471ed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x471ee0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 127 | `0x471ee0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x471ee0` | **INDIRECT** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x471ee0` | **COPY** | `(ram, 0x9d8e00, 8)` | `(ram, 0x9d8e00, 8)` | Direct copy/assignment of a value |
| 130 | `0x471ee0` | **INDIRECT** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x471ee0` | **COPY** | `(ram, 0x9d8e08, 8)` | `(ram, 0x9d8e08, 8)` | Direct copy/assignment of a value |
| 132 | `0x471ee0` | **INDIRECT** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x471ee0` | **COPY** | `(ram, 0x9d8e10, 8)` | `(ram, 0x9d8e10, 8)` | Direct copy/assignment of a value |
| 134 | `0x471ee0` | **INDIRECT** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x471ee0` | **COPY** | `(ram, 0x9d8e18, 8)` | `(ram, 0x9d8e18, 8)` | Direct copy/assignment of a value |
| 136 | `0x471ee0` | **INDIRECT** | `(ram, 0x9d8e20, 8)` | `(ram, 0x9d8e20, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x471ee0` | **COPY** | `(ram, 0x9d8e20, 8)` | `(ram, 0x9d8e20, 8)` | Direct copy/assignment of a value |
| 138 | `0x471ee0` | **INDIRECT** | `(ram, 0x9d8e28, 8)` | `(ram, 0x9d8e28, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x471ee0` | **COPY** | `(ram, 0x9d8e28, 8)` | `(ram, 0x9d8e28, 8)` | Direct copy/assignment of a value |
| 140 | `0x471ee0` | **INDIRECT** | `(ram, 0x9d8e30, 8)` | `(ram, 0x9d8e30, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x471ee0` | **COPY** | `(ram, 0x9d8e30, 8)` | `(ram, 0x9d8e30, 8)` | Direct copy/assignment of a value |
| 142 | `0x471ee0` | **INDIRECT** | `(ram, 0x9d8e38, 8)` | `(ram, 0x9d8e38, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x471ee0` | **COPY** | `(ram, 0x9d8e38, 8)` | `(ram, 0x9d8e38, 8)` | Direct copy/assignment of a value |
| 144 | `0x471ee0` | **INDIRECT** | `(ram, 0x9d8e40, 8)` | `(ram, 0x9d8e40, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x471ee0` | **COPY** | `(ram, 0x9d8e40, 8)` | `(ram, 0x9d8e40, 8)` | Direct copy/assignment of a value |
| 146 | `0x471ee0` | **INDIRECT** | `(ram, 0x9d8e48, 8)` | `(ram, 0x9d8e48, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x471ee0` | **COPY** | `(ram, 0x9d8e48, 8)` | `(ram, 0x9d8e48, 8)` | Direct copy/assignment of a value |
| 148 | `0x471ee0` | **INDIRECT** | `(ram, 0x9d8e50, 8)` | `(ram, 0x9d8e50, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x471ee0` | **COPY** | `(ram, 0x9d8e50, 8)` | `(ram, 0x9d8e50, 8)` | Direct copy/assignment of a value |
| 150 | `0x471ee0` | **INDIRECT** | `(ram, 0x9d8e58, 8)` | `(ram, 0x9d8e58, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x471ee0` | **COPY** | `(ram, 0x9d8e58, 8)` | `(ram, 0x9d8e58, 8)` | Direct copy/assignment of a value |
| 152 | `0x471ee0` | **INDIRECT** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x471ee0` | **COPY** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8)` | Direct copy/assignment of a value |
| 154 | `0x471ee4` | **COPY** | `(ram, 0x9d8e60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 155 | `0x471ee8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x471ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x471eec` | **INT_NOTEQUAL** | `(unique, 0x100000c8, 1)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x471eec` | **CBRANCH** | `` | `(ram, 0x471ec0, 1), (unique, 0x100000c8, 1)` | Conditional branch based on boolean condition |
| 159 | `0x471eec` | **MULTIEQUAL** | `(unique, 0x100000c0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x471eec` | **MULTIEQUAL** | `(unique, 0x100000c9, 8)` | `(ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 41 | 537 | 496 |
| this_00 | (unique, 0x100000c0, 8) | ? | — | 254 | 538 | 284 |
| this_00 | (register, 0x40a0, 8) | ? | — | 287 | 538 | 251 |
| this_00 | (register, 0x40a0, 8) | ? | — | 249 | 538 | 289 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x100000c0, 8) | 0x471eec | INT_NOTEQUAL@0x471eec, CALL@0x471ec4, CALL@0x471ecc |

### SSA Def-Use Graph

Nodes: 4 | Edges: 26

## Decompiler AST

Nodes: 353 | Edges: 352

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471dac | — |
| block_1 | BlockNode | B1 | 0x471de0 | — |
| block_2 | BlockNode | B2 | 0x471de4 | — |
| block_3 | BlockNode | B3 | 0x471df8 | — |
| block_4 | BlockNode | B4 | 0x471dfc | — |
| block_5 | BlockNode | B5 | 0x471e10 | — |
| block_6 | BlockNode | B6 | 0x471e14 | — |
| block_7 | BlockNode | B7 | 0x471e20 | — |
| block_8 | BlockNode | B8 | 0x471e24 | — |
| block_9 | BlockNode | B9 | 0x471e30 | — |
| block_10 | BlockNode | B10 | 0x471e34 | — |
| block_11 | BlockNode | B11 | 0x471e40 | — |
| block_12 | BlockNode | B12 | 0x471e44 | — |
| block_13 | BlockNode | B13 | 0x471e50 | — |
| block_14 | BlockNode | B14 | 0x471e54 | — |
| block_15 | BlockNode | B15 | 0x471e60 | — |
| block_16 | BlockNode | B16 | 0x471e64 | — |
| block_17 | BlockNode | B17 | 0x471e70 | — |
| block_18 | BlockNode | B18 | 0x471e74 | — |
| block_19 | BlockNode | B19 | 0x471e80 | — |
| block_20 | BlockNode | B20 | 0x471e84 | — |
| block_21 | BlockNode | B21 | 0x471e90 | — |
| block_22 | BlockNode | B22 | 0x471e94 | — |
| block_23 | BlockNode | B23 | 0x471ea0 | — |
| block_24 | BlockNode | B24 | 0x471ea4 | — |
| block_25 | BlockNode | B25 | 0x471ee4 | — |
| block_26 | BlockNode | B26 | 0x471eb8 | — |
| block_27 | BlockNode | B27 | 0x471eec | — |
| block_28 | BlockNode | B28 | 0x471ec0 | — |
| block_29 | BlockNode | B29 | 0x471ed4 | — |
| stmt_0 | StmtNode | store | 0x471dc8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x471dc8 | 1 |
| expr_3 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x471dc8 | 2 |
| expr_5 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x471dc8 | 3 |
| expr_7 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x471dc8 | 4 |
| expr_9 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x471dc8 | 5 |
| expr_11 | ExprNode | (ram, 0x9d8e20, 8) (ram, 0x9d8e20, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x471dc8 | 6 |
| expr_13 | ExprNode | (ram, 0x9d8e28, 8) (ram, 0x9d8e28, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x471dc8 | 7 |
| expr_15 | ExprNode | (ram, 0x9d8e30, 8) (ram, 0x9d8e30, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x471dc8 | 8 |
| expr_17 | ExprNode | (ram, 0x9d8e38, 8) (ram, 0x9d8e38, 8), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x471dc8 | 9 |
| expr_19 | ExprNode | (ram, 0x9d8e40, 8) (ram, 0x9d8e40, 8), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x471dc8 | 10 |
| expr_21 | ExprNode | (ram, 0x9d8e48, 8) (ram, 0x9d8e48, 8), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x471dc8 | 11 |
| expr_23 | ExprNode | (ram, 0x9d8e50, 8) (ram, 0x9d8e50, 8), (const, 0x1f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x471dc8 | 12 |
| expr_25 | ExprNode | (ram, 0x9d8e58, 8) (ram, 0x9d8e58, 8), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x471dc8 | 13 |
| expr_27 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x1f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x471dc8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0x926bc8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x471dc8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x471dc8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000090, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x471dd8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e00, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x471ddc | 18 |
| expr_37 | ExprNode | None (ram, 0x471de4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x471de0 | 19 |
| expr_39 | ExprNode | (ram, 0x9d8e00, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x471de4 | 20 |
| expr_41 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8), (ram, 0x9d8e00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x471df0 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e20, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x471df4 | 22 |
| expr_45 | ExprNode | None (ram, 0x471dfc, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x471df8 | 23 |
| expr_47 | ExprNode | (ram, 0x9d8e20, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x471dfc | 24 |
| expr_49 | ExprNode | (ram, 0x9d8e20, 8) (ram, 0x9d8e20, 8), (ram, 0x9d8e20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x471e08 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e40, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x471e0c | 26 |
| expr_53 | ExprNode | None (ram, 0x471e14, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x471e10 | 27 |
| expr_55 | ExprNode | (ram, 0x9d8e40, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x471e14 | 28 |
| expr_57 | ExprNode | (ram, 0x9d8e40, 8) (ram, 0x9d8e40, 8), (ram, 0x9d8e40, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x471e18 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e08, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x471e1c | 30 |
| expr_61 | ExprNode | None (ram, 0x471e24, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x471e20 | 31 |
| expr_63 | ExprNode | (ram, 0x9d8e08, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x471e24 | 32 |
| expr_65 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8), (ram, 0x9d8e08, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x471e28 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e28, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x471e2c | 34 |
| expr_69 | ExprNode | None (ram, 0x471e34, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x471e30 | 35 |
| expr_71 | ExprNode | (ram, 0x9d8e28, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x471e34 | 36 |
| expr_73 | ExprNode | (ram, 0x9d8e28, 8) (ram, 0x9d8e28, 8), (ram, 0x9d8e28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x471e38 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e48, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x471e3c | 38 |
| expr_77 | ExprNode | None (ram, 0x471e44, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x471e40 | 39 |
| expr_79 | ExprNode | (ram, 0x9d8e48, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x471e44 | 40 |
| expr_81 | ExprNode | (ram, 0x9d8e48, 8) (ram, 0x9d8e48, 8), (ram, 0x9d8e48, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x471e48 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e10, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x471e4c | 42 |
| expr_85 | ExprNode | None (ram, 0x471e54, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x471e50 | 43 |
| expr_87 | ExprNode | (ram, 0x9d8e10, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x471e54 | 44 |
| expr_89 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8), (ram, 0x9d8e10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x471e58 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e30, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x471e5c | 46 |
| expr_93 | ExprNode | None (ram, 0x471e64, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x471e60 | 47 |
| expr_95 | ExprNode | (ram, 0x9d8e30, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x471e64 | 48 |
| expr_97 | ExprNode | (ram, 0x9d8e30, 8) (ram, 0x9d8e30, 8), (ram, 0x9d8e30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x471e68 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e50, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x471e6c | 50 |
| expr_101 | ExprNode | None (ram, 0x471e74, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x471e70 | 51 |
| expr_103 | ExprNode | (ram, 0x9d8e50, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x471e74 | 52 |
| expr_105 | ExprNode | (ram, 0x9d8e50, 8) (ram, 0x9d8e50, 8), (ram, 0x9d8e50, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x471e78 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e18, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x471e7c | 54 |
| expr_109 | ExprNode | None (ram, 0x471e84, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x471e80 | 55 |
| expr_111 | ExprNode | (ram, 0x9d8e18, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x471e84 | 56 |
| expr_113 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8), (ram, 0x9d8e18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x471e88 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e38, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x471e8c | 58 |
| expr_117 | ExprNode | None (ram, 0x471e94, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x471e90 | 59 |
| expr_119 | ExprNode | (ram, 0x9d8e38, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x471e94 | 60 |
| expr_121 | ExprNode | (ram, 0x9d8e38, 8) (ram, 0x9d8e38, 8), (ram, 0x9d8e38, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x471e98 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e58, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x471e9c | 62 |
| expr_125 | ExprNode | None (ram, 0x471ea4, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x471ea0 | 63 |
| expr_127 | ExprNode | (ram, 0x9d8e58, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x471ea4 | 64 |
| expr_129 | ExprNode | (ram, 0x9d8e58, 8) (ram, 0x9d8e58, 8), (ram, 0x9d8e58, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x471eb0 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e60, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x471eb4 | 66 |
| expr_133 | ExprNode | None (ram, 0x471ee4, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x471eb8 | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x471eb8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_138 | StmtNode | call | 0x471ec4 | 69 |
| expr_139 | ExprNode | None (ram, 0x31c660, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x471ec4 | 70 |
| expr_141 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8), (const, 0xfe, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x471ec4 | 71 |
| expr_143 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8), (const, 0xfe, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x471ec4 | 72 |
| expr_145 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8), (const, 0xfe, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x471ec4 | 73 |
| expr_147 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8), (const, 0xfe, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x471ec4 | 74 |
| expr_149 | ExprNode | (ram, 0x9d8e20, 8) (ram, 0x9d8e20, 8), (const, 0xfe, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x471ec4 | 75 |
| expr_151 | ExprNode | (ram, 0x9d8e28, 8) (ram, 0x9d8e28, 8), (const, 0xfe, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x471ec4 | 76 |
| expr_153 | ExprNode | (ram, 0x9d8e30, 8) (ram, 0x9d8e30, 8), (const, 0xfe, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x471ec4 | 77 |
| expr_155 | ExprNode | (ram, 0x9d8e38, 8) (ram, 0x9d8e38, 8), (const, 0xfe, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x471ec4 | 78 |
| expr_157 | ExprNode | (ram, 0x9d8e40, 8) (ram, 0x9d8e40, 8), (const, 0xfe, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x471ec4 | 79 |
| expr_159 | ExprNode | (ram, 0x9d8e48, 8) (ram, 0x9d8e48, 8), (const, 0xfe, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x471ec4 | 80 |
| expr_161 | ExprNode | (ram, 0x9d8e50, 8) (ram, 0x9d8e50, 8), (const, 0xfe, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x471ec4 | 81 |
| expr_163 | ExprNode | (ram, 0x9d8e58, 8) (ram, 0x9d8e58, 8), (const, 0xfe, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x471ec4 | 82 |
| expr_165 | ExprNode | (ram, 0x9d8e60, 8) (unique, 0x100000c9, 8), (const, 0xfe, 4) | — | — |
| stmt_166 | StmtNode | call | 0x471ecc | 83 |
| expr_167 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x471ecc | 84 |
| expr_169 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8), (const, 0x101, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x471ecc | 85 |
| expr_171 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8), (const, 0x101, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x471ecc | 86 |
| expr_173 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8), (const, 0x101, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x471ecc | 87 |
| expr_175 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8), (const, 0x101, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x471ecc | 88 |
| expr_177 | ExprNode | (ram, 0x9d8e20, 8) (ram, 0x9d8e20, 8), (const, 0x101, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x471ecc | 89 |
| expr_179 | ExprNode | (ram, 0x9d8e28, 8) (ram, 0x9d8e28, 8), (const, 0x101, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x471ecc | 90 |
| expr_181 | ExprNode | (ram, 0x9d8e30, 8) (ram, 0x9d8e30, 8), (const, 0x101, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x471ecc | 91 |
| expr_183 | ExprNode | (ram, 0x9d8e38, 8) (ram, 0x9d8e38, 8), (const, 0x101, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x471ecc | 92 |
| expr_185 | ExprNode | (ram, 0x9d8e40, 8) (ram, 0x9d8e40, 8), (const, 0x101, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x471ecc | 93 |
| expr_187 | ExprNode | (ram, 0x9d8e48, 8) (ram, 0x9d8e48, 8), (const, 0x101, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x471ecc | 94 |
| expr_189 | ExprNode | (ram, 0x9d8e50, 8) (ram, 0x9d8e50, 8), (const, 0x101, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x471ecc | 95 |
| expr_191 | ExprNode | (ram, 0x9d8e58, 8) (ram, 0x9d8e58, 8), (const, 0x101, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x471ecc | 96 |
| expr_193 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x101, 4) | — | — |
| stmt_194 | StmtNode | store | 0x471ed0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x471ed0 | 98 |
| expr_197 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8), (const, 0x104, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x471ed0 | 99 |
| expr_199 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8), (const, 0x104, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x471ed0 | 100 |
| expr_201 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8), (const, 0x104, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x471ed0 | 101 |
| expr_203 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8), (const, 0x104, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x471ed0 | 102 |
| expr_205 | ExprNode | (ram, 0x9d8e20, 8) (ram, 0x9d8e20, 8), (const, 0x104, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x471ed0 | 103 |
| expr_207 | ExprNode | (ram, 0x9d8e28, 8) (ram, 0x9d8e28, 8), (const, 0x104, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x471ed0 | 104 |
| expr_209 | ExprNode | (ram, 0x9d8e30, 8) (ram, 0x9d8e30, 8), (const, 0x104, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x471ed0 | 105 |
| expr_211 | ExprNode | (ram, 0x9d8e38, 8) (ram, 0x9d8e38, 8), (const, 0x104, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x471ed0 | 106 |
| expr_213 | ExprNode | (ram, 0x9d8e40, 8) (ram, 0x9d8e40, 8), (const, 0x104, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x471ed0 | 107 |
| expr_215 | ExprNode | (ram, 0x9d8e48, 8) (ram, 0x9d8e48, 8), (const, 0x104, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x471ed0 | 108 |
| expr_217 | ExprNode | (ram, 0x9d8e50, 8) (ram, 0x9d8e50, 8), (const, 0x104, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x471ed0 | 109 |
| expr_219 | ExprNode | (ram, 0x9d8e58, 8) (ram, 0x9d8e58, 8), (const, 0x104, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x471ed0 | 110 |
| expr_221 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x104, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x471ed0 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x471ed4 | 112 |
| expr_225 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8), (ram, 0x9d8e00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x471ed4 | 113 |
| expr_227 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8), (ram, 0x9d8e08, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x471ed4 | 114 |
| expr_229 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8), (ram, 0x9d8e10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x471ed4 | 115 |
| expr_231 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8), (ram, 0x9d8e18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x471ed4 | 116 |
| expr_233 | ExprNode | (ram, 0x9d8e20, 8) (ram, 0x9d8e20, 8), (ram, 0x9d8e20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x471ed4 | 117 |
| expr_235 | ExprNode | (ram, 0x9d8e28, 8) (ram, 0x9d8e28, 8), (ram, 0x9d8e28, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x471ed4 | 118 |
| expr_237 | ExprNode | (ram, 0x9d8e30, 8) (ram, 0x9d8e30, 8), (ram, 0x9d8e30, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x471ed4 | 119 |
| expr_239 | ExprNode | (ram, 0x9d8e38, 8) (ram, 0x9d8e38, 8), (ram, 0x9d8e38, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x471ed4 | 120 |
| expr_241 | ExprNode | (ram, 0x9d8e40, 8) (ram, 0x9d8e40, 8), (ram, 0x9d8e40, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x471ed4 | 121 |
| expr_243 | ExprNode | (ram, 0x9d8e48, 8) (ram, 0x9d8e48, 8), (ram, 0x9d8e48, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x471ed4 | 122 |
| expr_245 | ExprNode | (ram, 0x9d8e50, 8) (ram, 0x9d8e50, 8), (ram, 0x9d8e50, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x471ed4 | 123 |
| expr_247 | ExprNode | (ram, 0x9d8e58, 8) (ram, 0x9d8e58, 8), (ram, 0x9d8e58, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x471ed4 | 124 |
| expr_249 | ExprNode | (ram, 0x9d8e60, 8) (unique, 0x100000c9, 8), (ram, 0x9d8e60, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x471ed8 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | call | 0x471ee0 | 126 |
| expr_253 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | return | 0x471ee0 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x471ee0 | 128 |
| expr_257 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8), (const, 0x119, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x471ee0 | 129 |
| expr_259 | ExprNode | (ram, 0x9d8e00, 8) (ram, 0x9d8e00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x471ee0 | 130 |
| expr_261 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8), (const, 0x119, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x471ee0 | 131 |
| expr_263 | ExprNode | (ram, 0x9d8e08, 8) (ram, 0x9d8e08, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x471ee0 | 132 |
| expr_265 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8), (const, 0x119, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x471ee0 | 133 |
| expr_267 | ExprNode | (ram, 0x9d8e10, 8) (ram, 0x9d8e10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x471ee0 | 134 |
| expr_269 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8), (const, 0x119, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x471ee0 | 135 |
| expr_271 | ExprNode | (ram, 0x9d8e18, 8) (ram, 0x9d8e18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x471ee0 | 136 |
| expr_273 | ExprNode | (ram, 0x9d8e20, 8) (ram, 0x9d8e20, 8), (const, 0x119, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x471ee0 | 137 |
| expr_275 | ExprNode | (ram, 0x9d8e20, 8) (ram, 0x9d8e20, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x471ee0 | 138 |
| expr_277 | ExprNode | (ram, 0x9d8e28, 8) (ram, 0x9d8e28, 8), (const, 0x119, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x471ee0 | 139 |
| expr_279 | ExprNode | (ram, 0x9d8e28, 8) (ram, 0x9d8e28, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x471ee0 | 140 |
| expr_281 | ExprNode | (ram, 0x9d8e30, 8) (ram, 0x9d8e30, 8), (const, 0x119, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x471ee0 | 141 |
| expr_283 | ExprNode | (ram, 0x9d8e30, 8) (ram, 0x9d8e30, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x471ee0 | 142 |
| expr_285 | ExprNode | (ram, 0x9d8e38, 8) (ram, 0x9d8e38, 8), (const, 0x119, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x471ee0 | 143 |
| expr_287 | ExprNode | (ram, 0x9d8e38, 8) (ram, 0x9d8e38, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x471ee0 | 144 |
| expr_289 | ExprNode | (ram, 0x9d8e40, 8) (ram, 0x9d8e40, 8), (const, 0x119, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x471ee0 | 145 |
| expr_291 | ExprNode | (ram, 0x9d8e40, 8) (ram, 0x9d8e40, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x471ee0 | 146 |
| expr_293 | ExprNode | (ram, 0x9d8e48, 8) (ram, 0x9d8e48, 8), (const, 0x119, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x471ee0 | 147 |
| expr_295 | ExprNode | (ram, 0x9d8e48, 8) (ram, 0x9d8e48, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x471ee0 | 148 |
| expr_297 | ExprNode | (ram, 0x9d8e50, 8) (ram, 0x9d8e50, 8), (const, 0x119, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x471ee0 | 149 |
| expr_299 | ExprNode | (ram, 0x9d8e50, 8) (ram, 0x9d8e50, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x471ee0 | 150 |
| expr_301 | ExprNode | (ram, 0x9d8e58, 8) (ram, 0x9d8e58, 8), (const, 0x119, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x471ee0 | 151 |
| expr_303 | ExprNode | (ram, 0x9d8e58, 8) (ram, 0x9d8e58, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x471ee0 | 152 |
| expr_305 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8), (const, 0x119, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x471ee0 | 153 |
| expr_307 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x471ee4 | 154 |
| expr_309 | ExprNode | (ram, 0x9d8e60, 8) (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | load | 0x471ee8 | 155 |
| expr_311 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x471ee8 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x471eec | 157 |
| expr_315 | ExprNode | (unique, 0x100000c8, 1) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x471eec | 158 |
| expr_317 | ExprNode | None (ram, 0x471ec0, 1), (unique, 0x100000c8, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x471eec | 159 |
| expr_319 | ExprNode | (unique, 0x100000c0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x471eec | 160 |
| expr_321 | ExprNode | (unique, 0x100000c9, 8) (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471dc8 | *((unique, 0x10000098, 8)) = (unique, 0x100000d2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x100000d2, 8) | exact |
| 1 | 0x471dc8 | (ram, 0x9d8e00, 8) = indirect((ram, 0x9d8e00, 8), (const, 0x1f, 4)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8), (const, 0x1f, 4) | inferred |
| 2 | 0x471dc8 | (ram, 0x9d8e08, 8) = indirect((ram, 0x9d8e08, 8), (const, 0x1f, 4)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8), (const, 0x1f, 4) | inferred |
| 3 | 0x471dc8 | (ram, 0x9d8e10, 8) = indirect((ram, 0x9d8e10, 8), (const, 0x1f, 4)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x471dc8 | (ram, 0x9d8e18, 8) = indirect((ram, 0x9d8e18, 8), (const, 0x1f, 4)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x471dc8 | (ram, 0x9d8e20, 8) = indirect((ram, 0x9d8e20, 8), (const, 0x1f, 4)) | (ram, 0x9d8e20, 8) | (ram, 0x9d8e20, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x471dc8 | (ram, 0x9d8e28, 8) = indirect((ram, 0x9d8e28, 8), (const, 0x1f, 4)) | (ram, 0x9d8e28, 8) | (ram, 0x9d8e28, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x471dc8 | (ram, 0x9d8e30, 8) = indirect((ram, 0x9d8e30, 8), (const, 0x1f, 4)) | (ram, 0x9d8e30, 8) | (ram, 0x9d8e30, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x471dc8 | (ram, 0x9d8e38, 8) = indirect((ram, 0x9d8e38, 8), (const, 0x1f, 4)) | (ram, 0x9d8e38, 8) | (ram, 0x9d8e38, 8), (const, 0x1f, 4) | inferred |
| 9 | 0x471dc8 | (ram, 0x9d8e40, 8) = indirect((ram, 0x9d8e40, 8), (const, 0x1f, 4)) | (ram, 0x9d8e40, 8) | (ram, 0x9d8e40, 8), (const, 0x1f, 4) | inferred |
| 10 | 0x471dc8 | (ram, 0x9d8e48, 8) = indirect((ram, 0x9d8e48, 8), (const, 0x1f, 4)) | (ram, 0x9d8e48, 8) | (ram, 0x9d8e48, 8), (const, 0x1f, 4) | inferred |
| 11 | 0x471dc8 | (ram, 0x9d8e50, 8) = indirect((ram, 0x9d8e50, 8), (const, 0x1f, 4)) | (ram, 0x9d8e50, 8) | (ram, 0x9d8e50, 8), (const, 0x1f, 4) | inferred |
| 12 | 0x471dc8 | (ram, 0x9d8e58, 8) = indirect((ram, 0x9d8e58, 8), (const, 0x1f, 4)) | (ram, 0x9d8e58, 8) | (ram, 0x9d8e58, 8), (const, 0x1f, 4) | inferred |
| 13 | 0x471dc8 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x1f, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x1f, 4) | inferred |
| 14 | 0x471dc8 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0x926bc8, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0x926bc8, 8) | inferred |
| 15 | 0x471dc8 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x471dc8 | (unique, 0x100000d2, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000090, 8) | inferred |
| 17 | 0x471dd8 | (register, 0x108, 1) = int_equal((ram, 0x9d8e00, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e00, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x471ddc | if ((register, 0x108, 1)) goto (ram, 0x471de4, 1) |  | (ram, 0x471de4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x471de0 | (ram, 0x9d8e00, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8e00, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x471de4 | (ram, 0x9d8e00, 8) = phi((ram, 0x9d8e00, 8), (ram, 0x9d8e00, 8)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8), (ram, 0x9d8e00, 8) | inferred |
| 21 | 0x471df0 | (register, 0x108, 1) = int_equal((ram, 0x9d8e20, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e20, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x471df4 | if ((register, 0x108, 1)) goto (ram, 0x471dfc, 1) |  | (ram, 0x471dfc, 1), (register, 0x108, 1) | inferred |
| 23 | 0x471df8 | (ram, 0x9d8e20, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8e20, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x471dfc | (ram, 0x9d8e20, 8) = phi((ram, 0x9d8e20, 8), (ram, 0x9d8e20, 8)) | (ram, 0x9d8e20, 8) | (ram, 0x9d8e20, 8), (ram, 0x9d8e20, 8) | inferred |
| 25 | 0x471e08 | (register, 0x108, 1) = int_equal((ram, 0x9d8e40, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e40, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x471e0c | if ((register, 0x108, 1)) goto (ram, 0x471e14, 1) |  | (ram, 0x471e14, 1), (register, 0x108, 1) | inferred |
| 27 | 0x471e10 | (ram, 0x9d8e40, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8e40, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x471e14 | (ram, 0x9d8e40, 8) = phi((ram, 0x9d8e40, 8), (ram, 0x9d8e40, 8)) | (ram, 0x9d8e40, 8) | (ram, 0x9d8e40, 8), (ram, 0x9d8e40, 8) | inferred |
| 29 | 0x471e18 | (register, 0x108, 1) = int_equal((ram, 0x9d8e08, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e08, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x471e1c | if ((register, 0x108, 1)) goto (ram, 0x471e24, 1) |  | (ram, 0x471e24, 1), (register, 0x108, 1) | inferred |
| 31 | 0x471e20 | (ram, 0x9d8e08, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8e08, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x471e24 | (ram, 0x9d8e08, 8) = phi((ram, 0x9d8e08, 8), (ram, 0x9d8e08, 8)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8), (ram, 0x9d8e08, 8) | inferred |
| 33 | 0x471e28 | (register, 0x108, 1) = int_equal((ram, 0x9d8e28, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e28, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x471e2c | if ((register, 0x108, 1)) goto (ram, 0x471e34, 1) |  | (ram, 0x471e34, 1), (register, 0x108, 1) | inferred |
| 35 | 0x471e30 | (ram, 0x9d8e28, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8e28, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x471e34 | (ram, 0x9d8e28, 8) = phi((ram, 0x9d8e28, 8), (ram, 0x9d8e28, 8)) | (ram, 0x9d8e28, 8) | (ram, 0x9d8e28, 8), (ram, 0x9d8e28, 8) | inferred |
| 37 | 0x471e38 | (register, 0x108, 1) = int_equal((ram, 0x9d8e48, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e48, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x471e3c | if ((register, 0x108, 1)) goto (ram, 0x471e44, 1) |  | (ram, 0x471e44, 1), (register, 0x108, 1) | inferred |
| 39 | 0x471e40 | (ram, 0x9d8e48, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8e48, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x471e44 | (ram, 0x9d8e48, 8) = phi((ram, 0x9d8e48, 8), (ram, 0x9d8e48, 8)) | (ram, 0x9d8e48, 8) | (ram, 0x9d8e48, 8), (ram, 0x9d8e48, 8) | inferred |
| 41 | 0x471e48 | (register, 0x108, 1) = int_equal((ram, 0x9d8e10, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e10, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x471e4c | if ((register, 0x108, 1)) goto (ram, 0x471e54, 1) |  | (ram, 0x471e54, 1), (register, 0x108, 1) | inferred |
| 43 | 0x471e50 | (ram, 0x9d8e10, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8e10, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x471e54 | (ram, 0x9d8e10, 8) = phi((ram, 0x9d8e10, 8), (ram, 0x9d8e10, 8)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8), (ram, 0x9d8e10, 8) | inferred |
| 45 | 0x471e58 | (register, 0x108, 1) = int_equal((ram, 0x9d8e30, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e30, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x471e5c | if ((register, 0x108, 1)) goto (ram, 0x471e64, 1) |  | (ram, 0x471e64, 1), (register, 0x108, 1) | inferred |
| 47 | 0x471e60 | (ram, 0x9d8e30, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8e30, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x471e64 | (ram, 0x9d8e30, 8) = phi((ram, 0x9d8e30, 8), (ram, 0x9d8e30, 8)) | (ram, 0x9d8e30, 8) | (ram, 0x9d8e30, 8), (ram, 0x9d8e30, 8) | inferred |
| 49 | 0x471e68 | (register, 0x108, 1) = int_equal((ram, 0x9d8e50, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e50, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x471e6c | if ((register, 0x108, 1)) goto (ram, 0x471e74, 1) |  | (ram, 0x471e74, 1), (register, 0x108, 1) | inferred |
| 51 | 0x471e70 | (ram, 0x9d8e50, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8e50, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x471e74 | (ram, 0x9d8e50, 8) = phi((ram, 0x9d8e50, 8), (ram, 0x9d8e50, 8)) | (ram, 0x9d8e50, 8) | (ram, 0x9d8e50, 8), (ram, 0x9d8e50, 8) | inferred |
| 53 | 0x471e78 | (register, 0x108, 1) = int_equal((ram, 0x9d8e18, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e18, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x471e7c | if ((register, 0x108, 1)) goto (ram, 0x471e84, 1) |  | (ram, 0x471e84, 1), (register, 0x108, 1) | inferred |
| 55 | 0x471e80 | (ram, 0x9d8e18, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8e18, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x471e84 | (ram, 0x9d8e18, 8) = phi((ram, 0x9d8e18, 8), (ram, 0x9d8e18, 8)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8), (ram, 0x9d8e18, 8) | inferred |
| 57 | 0x471e88 | (register, 0x108, 1) = int_equal((ram, 0x9d8e38, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e38, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x471e8c | if ((register, 0x108, 1)) goto (ram, 0x471e94, 1) |  | (ram, 0x471e94, 1), (register, 0x108, 1) | inferred |
| 59 | 0x471e90 | (ram, 0x9d8e38, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8e38, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x471e94 | (ram, 0x9d8e38, 8) = phi((ram, 0x9d8e38, 8), (ram, 0x9d8e38, 8)) | (ram, 0x9d8e38, 8) | (ram, 0x9d8e38, 8), (ram, 0x9d8e38, 8) | inferred |
| 61 | 0x471e98 | (register, 0x108, 1) = int_equal((ram, 0x9d8e58, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e58, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x471e9c | if ((register, 0x108, 1)) goto (ram, 0x471ea4, 1) |  | (ram, 0x471ea4, 1), (register, 0x108, 1) | inferred |
| 63 | 0x471ea0 | (ram, 0x9d8e58, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8e58, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x471ea4 | (ram, 0x9d8e58, 8) = phi((ram, 0x9d8e58, 8), (ram, 0x9d8e58, 8)) | (ram, 0x9d8e58, 8) | (ram, 0x9d8e58, 8), (ram, 0x9d8e58, 8) | inferred |
| 65 | 0x471eb0 | (register, 0x108, 1) = int_equal((ram, 0x9d8e60, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e60, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x471eb4 | if ((register, 0x108, 1)) goto (ram, 0x471ee4, 1) |  | (ram, 0x471ee4, 1), (register, 0x108, 1) | inferred |
| 67 | 0x471eb8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x471eb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 69 | 0x471ec4 | (ram, 0x31c660, 8)((unique, 0x100000c0, 8)) |  | (ram, 0x31c660, 8), (unique, 0x100000c0, 8) | inferred |
| 70 | 0x471ec4 | (ram, 0x9d8e00, 8) = indirect((ram, 0x9d8e00, 8), (const, 0xfe, 4)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8), (const, 0xfe, 4) | inferred |
| 71 | 0x471ec4 | (ram, 0x9d8e08, 8) = indirect((ram, 0x9d8e08, 8), (const, 0xfe, 4)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8), (const, 0xfe, 4) | inferred |
| 72 | 0x471ec4 | (ram, 0x9d8e10, 8) = indirect((ram, 0x9d8e10, 8), (const, 0xfe, 4)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8), (const, 0xfe, 4) | inferred |
| 73 | 0x471ec4 | (ram, 0x9d8e18, 8) = indirect((ram, 0x9d8e18, 8), (const, 0xfe, 4)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8), (const, 0xfe, 4) | inferred |
| 74 | 0x471ec4 | (ram, 0x9d8e20, 8) = indirect((ram, 0x9d8e20, 8), (const, 0xfe, 4)) | (ram, 0x9d8e20, 8) | (ram, 0x9d8e20, 8), (const, 0xfe, 4) | inferred |
| 75 | 0x471ec4 | (ram, 0x9d8e28, 8) = indirect((ram, 0x9d8e28, 8), (const, 0xfe, 4)) | (ram, 0x9d8e28, 8) | (ram, 0x9d8e28, 8), (const, 0xfe, 4) | inferred |
| 76 | 0x471ec4 | (ram, 0x9d8e30, 8) = indirect((ram, 0x9d8e30, 8), (const, 0xfe, 4)) | (ram, 0x9d8e30, 8) | (ram, 0x9d8e30, 8), (const, 0xfe, 4) | inferred |
| 77 | 0x471ec4 | (ram, 0x9d8e38, 8) = indirect((ram, 0x9d8e38, 8), (const, 0xfe, 4)) | (ram, 0x9d8e38, 8) | (ram, 0x9d8e38, 8), (const, 0xfe, 4) | inferred |
| 78 | 0x471ec4 | (ram, 0x9d8e40, 8) = indirect((ram, 0x9d8e40, 8), (const, 0xfe, 4)) | (ram, 0x9d8e40, 8) | (ram, 0x9d8e40, 8), (const, 0xfe, 4) | inferred |
| 79 | 0x471ec4 | (ram, 0x9d8e48, 8) = indirect((ram, 0x9d8e48, 8), (const, 0xfe, 4)) | (ram, 0x9d8e48, 8) | (ram, 0x9d8e48, 8), (const, 0xfe, 4) | inferred |
| 80 | 0x471ec4 | (ram, 0x9d8e50, 8) = indirect((ram, 0x9d8e50, 8), (const, 0xfe, 4)) | (ram, 0x9d8e50, 8) | (ram, 0x9d8e50, 8), (const, 0xfe, 4) | inferred |
| 81 | 0x471ec4 | (ram, 0x9d8e58, 8) = indirect((ram, 0x9d8e58, 8), (const, 0xfe, 4)) | (ram, 0x9d8e58, 8) | (ram, 0x9d8e58, 8), (const, 0xfe, 4) | inferred |
| 82 | 0x471ec4 | (ram, 0x9d8e60, 8) = indirect((unique, 0x100000c9, 8), (const, 0xfe, 4)) | (ram, 0x9d8e60, 8) | (unique, 0x100000c9, 8), (const, 0xfe, 4) | inferred |
| 83 | 0x471ecc | (ram, 0x3209a0, 8)((unique, 0x100000c0, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x100000c0, 8) | inferred |
| 84 | 0x471ecc | (ram, 0x9d8e00, 8) = indirect((ram, 0x9d8e00, 8), (const, 0x101, 4)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8), (const, 0x101, 4) | inferred |
| 85 | 0x471ecc | (ram, 0x9d8e08, 8) = indirect((ram, 0x9d8e08, 8), (const, 0x101, 4)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8), (const, 0x101, 4) | inferred |
| 86 | 0x471ecc | (ram, 0x9d8e10, 8) = indirect((ram, 0x9d8e10, 8), (const, 0x101, 4)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8), (const, 0x101, 4) | inferred |
| 87 | 0x471ecc | (ram, 0x9d8e18, 8) = indirect((ram, 0x9d8e18, 8), (const, 0x101, 4)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8), (const, 0x101, 4) | inferred |
| 88 | 0x471ecc | (ram, 0x9d8e20, 8) = indirect((ram, 0x9d8e20, 8), (const, 0x101, 4)) | (ram, 0x9d8e20, 8) | (ram, 0x9d8e20, 8), (const, 0x101, 4) | inferred |
| 89 | 0x471ecc | (ram, 0x9d8e28, 8) = indirect((ram, 0x9d8e28, 8), (const, 0x101, 4)) | (ram, 0x9d8e28, 8) | (ram, 0x9d8e28, 8), (const, 0x101, 4) | inferred |
| 90 | 0x471ecc | (ram, 0x9d8e30, 8) = indirect((ram, 0x9d8e30, 8), (const, 0x101, 4)) | (ram, 0x9d8e30, 8) | (ram, 0x9d8e30, 8), (const, 0x101, 4) | inferred |
| 91 | 0x471ecc | (ram, 0x9d8e38, 8) = indirect((ram, 0x9d8e38, 8), (const, 0x101, 4)) | (ram, 0x9d8e38, 8) | (ram, 0x9d8e38, 8), (const, 0x101, 4) | inferred |
| 92 | 0x471ecc | (ram, 0x9d8e40, 8) = indirect((ram, 0x9d8e40, 8), (const, 0x101, 4)) | (ram, 0x9d8e40, 8) | (ram, 0x9d8e40, 8), (const, 0x101, 4) | inferred |
| 93 | 0x471ecc | (ram, 0x9d8e48, 8) = indirect((ram, 0x9d8e48, 8), (const, 0x101, 4)) | (ram, 0x9d8e48, 8) | (ram, 0x9d8e48, 8), (const, 0x101, 4) | inferred |
| 94 | 0x471ecc | (ram, 0x9d8e50, 8) = indirect((ram, 0x9d8e50, 8), (const, 0x101, 4)) | (ram, 0x9d8e50, 8) | (ram, 0x9d8e50, 8), (const, 0x101, 4) | inferred |
| 95 | 0x471ecc | (ram, 0x9d8e58, 8) = indirect((ram, 0x9d8e58, 8), (const, 0x101, 4)) | (ram, 0x9d8e58, 8) | (ram, 0x9d8e58, 8), (const, 0x101, 4) | inferred |
| 96 | 0x471ecc | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x101, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x101, 4) | inferred |
| 97 | 0x471ed0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 98 | 0x471ed0 | (ram, 0x9d8e00, 8) = indirect((ram, 0x9d8e00, 8), (const, 0x104, 4)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8), (const, 0x104, 4) | inferred |
| 99 | 0x471ed0 | (ram, 0x9d8e08, 8) = indirect((ram, 0x9d8e08, 8), (const, 0x104, 4)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8), (const, 0x104, 4) | inferred |
| 100 | 0x471ed0 | (ram, 0x9d8e10, 8) = indirect((ram, 0x9d8e10, 8), (const, 0x104, 4)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8), (const, 0x104, 4) | inferred |
| 101 | 0x471ed0 | (ram, 0x9d8e18, 8) = indirect((ram, 0x9d8e18, 8), (const, 0x104, 4)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8), (const, 0x104, 4) | inferred |
| 102 | 0x471ed0 | (ram, 0x9d8e20, 8) = indirect((ram, 0x9d8e20, 8), (const, 0x104, 4)) | (ram, 0x9d8e20, 8) | (ram, 0x9d8e20, 8), (const, 0x104, 4) | inferred |
| 103 | 0x471ed0 | (ram, 0x9d8e28, 8) = indirect((ram, 0x9d8e28, 8), (const, 0x104, 4)) | (ram, 0x9d8e28, 8) | (ram, 0x9d8e28, 8), (const, 0x104, 4) | inferred |
| 104 | 0x471ed0 | (ram, 0x9d8e30, 8) = indirect((ram, 0x9d8e30, 8), (const, 0x104, 4)) | (ram, 0x9d8e30, 8) | (ram, 0x9d8e30, 8), (const, 0x104, 4) | inferred |
| 105 | 0x471ed0 | (ram, 0x9d8e38, 8) = indirect((ram, 0x9d8e38, 8), (const, 0x104, 4)) | (ram, 0x9d8e38, 8) | (ram, 0x9d8e38, 8), (const, 0x104, 4) | inferred |
| 106 | 0x471ed0 | (ram, 0x9d8e40, 8) = indirect((ram, 0x9d8e40, 8), (const, 0x104, 4)) | (ram, 0x9d8e40, 8) | (ram, 0x9d8e40, 8), (const, 0x104, 4) | inferred |
| 107 | 0x471ed0 | (ram, 0x9d8e48, 8) = indirect((ram, 0x9d8e48, 8), (const, 0x104, 4)) | (ram, 0x9d8e48, 8) | (ram, 0x9d8e48, 8), (const, 0x104, 4) | inferred |
| 108 | 0x471ed0 | (ram, 0x9d8e50, 8) = indirect((ram, 0x9d8e50, 8), (const, 0x104, 4)) | (ram, 0x9d8e50, 8) | (ram, 0x9d8e50, 8), (const, 0x104, 4) | inferred |
| 109 | 0x471ed0 | (ram, 0x9d8e58, 8) = indirect((ram, 0x9d8e58, 8), (const, 0x104, 4)) | (ram, 0x9d8e58, 8) | (ram, 0x9d8e58, 8), (const, 0x104, 4) | inferred |
| 110 | 0x471ed0 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x104, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x104, 4) | inferred |
| 111 | 0x471ed0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 112 | 0x471ed4 | (ram, 0x9d8e00, 8) = phi((ram, 0x9d8e00, 8), (ram, 0x9d8e00, 8)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8), (ram, 0x9d8e00, 8) | inferred |
| 113 | 0x471ed4 | (ram, 0x9d8e08, 8) = phi((ram, 0x9d8e08, 8), (ram, 0x9d8e08, 8)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8), (ram, 0x9d8e08, 8) | inferred |
| 114 | 0x471ed4 | (ram, 0x9d8e10, 8) = phi((ram, 0x9d8e10, 8), (ram, 0x9d8e10, 8)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8), (ram, 0x9d8e10, 8) | inferred |
| 115 | 0x471ed4 | (ram, 0x9d8e18, 8) = phi((ram, 0x9d8e18, 8), (ram, 0x9d8e18, 8)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8), (ram, 0x9d8e18, 8) | inferred |
| 116 | 0x471ed4 | (ram, 0x9d8e20, 8) = phi((ram, 0x9d8e20, 8), (ram, 0x9d8e20, 8)) | (ram, 0x9d8e20, 8) | (ram, 0x9d8e20, 8), (ram, 0x9d8e20, 8) | inferred |
| 117 | 0x471ed4 | (ram, 0x9d8e28, 8) = phi((ram, 0x9d8e28, 8), (ram, 0x9d8e28, 8)) | (ram, 0x9d8e28, 8) | (ram, 0x9d8e28, 8), (ram, 0x9d8e28, 8) | inferred |
| 118 | 0x471ed4 | (ram, 0x9d8e30, 8) = phi((ram, 0x9d8e30, 8), (ram, 0x9d8e30, 8)) | (ram, 0x9d8e30, 8) | (ram, 0x9d8e30, 8), (ram, 0x9d8e30, 8) | inferred |
| 119 | 0x471ed4 | (ram, 0x9d8e38, 8) = phi((ram, 0x9d8e38, 8), (ram, 0x9d8e38, 8)) | (ram, 0x9d8e38, 8) | (ram, 0x9d8e38, 8), (ram, 0x9d8e38, 8) | inferred |
| 120 | 0x471ed4 | (ram, 0x9d8e40, 8) = phi((ram, 0x9d8e40, 8), (ram, 0x9d8e40, 8)) | (ram, 0x9d8e40, 8) | (ram, 0x9d8e40, 8), (ram, 0x9d8e40, 8) | inferred |
| 121 | 0x471ed4 | (ram, 0x9d8e48, 8) = phi((ram, 0x9d8e48, 8), (ram, 0x9d8e48, 8)) | (ram, 0x9d8e48, 8) | (ram, 0x9d8e48, 8), (ram, 0x9d8e48, 8) | inferred |
| 122 | 0x471ed4 | (ram, 0x9d8e50, 8) = phi((ram, 0x9d8e50, 8), (ram, 0x9d8e50, 8)) | (ram, 0x9d8e50, 8) | (ram, 0x9d8e50, 8), (ram, 0x9d8e50, 8) | inferred |
| 123 | 0x471ed4 | (ram, 0x9d8e58, 8) = phi((ram, 0x9d8e58, 8), (ram, 0x9d8e58, 8)) | (ram, 0x9d8e58, 8) | (ram, 0x9d8e58, 8), (ram, 0x9d8e58, 8) | inferred |
| 124 | 0x471ed4 | (ram, 0x9d8e60, 8) = phi((unique, 0x100000c9, 8), (ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (unique, 0x100000c9, 8), (ram, 0x9d8e60, 8) | inferred |
| 125 | 0x471ed8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 126 | 0x471ee0 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x471ee0 | return  |  | (const, 0x0, 8) | inferred |
| 128 | 0x471ee0 | (ram, 0x9d8e00, 8) = indirect((ram, 0x9d8e00, 8), (const, 0x119, 4)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8), (const, 0x119, 4) | inferred |
| 129 | 0x471ee0 | (ram, 0x9d8e00, 8) = copy((ram, 0x9d8e00, 8)) | (ram, 0x9d8e00, 8) | (ram, 0x9d8e00, 8) | inferred |
| 130 | 0x471ee0 | (ram, 0x9d8e08, 8) = indirect((ram, 0x9d8e08, 8), (const, 0x119, 4)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8), (const, 0x119, 4) | inferred |
| 131 | 0x471ee0 | (ram, 0x9d8e08, 8) = copy((ram, 0x9d8e08, 8)) | (ram, 0x9d8e08, 8) | (ram, 0x9d8e08, 8) | inferred |
| 132 | 0x471ee0 | (ram, 0x9d8e10, 8) = indirect((ram, 0x9d8e10, 8), (const, 0x119, 4)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8), (const, 0x119, 4) | inferred |
| 133 | 0x471ee0 | (ram, 0x9d8e10, 8) = copy((ram, 0x9d8e10, 8)) | (ram, 0x9d8e10, 8) | (ram, 0x9d8e10, 8) | inferred |
| 134 | 0x471ee0 | (ram, 0x9d8e18, 8) = indirect((ram, 0x9d8e18, 8), (const, 0x119, 4)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8), (const, 0x119, 4) | inferred |
| 135 | 0x471ee0 | (ram, 0x9d8e18, 8) = copy((ram, 0x9d8e18, 8)) | (ram, 0x9d8e18, 8) | (ram, 0x9d8e18, 8) | inferred |
| 136 | 0x471ee0 | (ram, 0x9d8e20, 8) = indirect((ram, 0x9d8e20, 8), (const, 0x119, 4)) | (ram, 0x9d8e20, 8) | (ram, 0x9d8e20, 8), (const, 0x119, 4) | inferred |
| 137 | 0x471ee0 | (ram, 0x9d8e20, 8) = copy((ram, 0x9d8e20, 8)) | (ram, 0x9d8e20, 8) | (ram, 0x9d8e20, 8) | inferred |
| 138 | 0x471ee0 | (ram, 0x9d8e28, 8) = indirect((ram, 0x9d8e28, 8), (const, 0x119, 4)) | (ram, 0x9d8e28, 8) | (ram, 0x9d8e28, 8), (const, 0x119, 4) | inferred |
| 139 | 0x471ee0 | (ram, 0x9d8e28, 8) = copy((ram, 0x9d8e28, 8)) | (ram, 0x9d8e28, 8) | (ram, 0x9d8e28, 8) | inferred |
| 140 | 0x471ee0 | (ram, 0x9d8e30, 8) = indirect((ram, 0x9d8e30, 8), (const, 0x119, 4)) | (ram, 0x9d8e30, 8) | (ram, 0x9d8e30, 8), (const, 0x119, 4) | inferred |
| 141 | 0x471ee0 | (ram, 0x9d8e30, 8) = copy((ram, 0x9d8e30, 8)) | (ram, 0x9d8e30, 8) | (ram, 0x9d8e30, 8) | inferred |
| 142 | 0x471ee0 | (ram, 0x9d8e38, 8) = indirect((ram, 0x9d8e38, 8), (const, 0x119, 4)) | (ram, 0x9d8e38, 8) | (ram, 0x9d8e38, 8), (const, 0x119, 4) | inferred |
| 143 | 0x471ee0 | (ram, 0x9d8e38, 8) = copy((ram, 0x9d8e38, 8)) | (ram, 0x9d8e38, 8) | (ram, 0x9d8e38, 8) | inferred |
| 144 | 0x471ee0 | (ram, 0x9d8e40, 8) = indirect((ram, 0x9d8e40, 8), (const, 0x119, 4)) | (ram, 0x9d8e40, 8) | (ram, 0x9d8e40, 8), (const, 0x119, 4) | inferred |
| 145 | 0x471ee0 | (ram, 0x9d8e40, 8) = copy((ram, 0x9d8e40, 8)) | (ram, 0x9d8e40, 8) | (ram, 0x9d8e40, 8) | inferred |
| 146 | 0x471ee0 | (ram, 0x9d8e48, 8) = indirect((ram, 0x9d8e48, 8), (const, 0x119, 4)) | (ram, 0x9d8e48, 8) | (ram, 0x9d8e48, 8), (const, 0x119, 4) | inferred |
| 147 | 0x471ee0 | (ram, 0x9d8e48, 8) = copy((ram, 0x9d8e48, 8)) | (ram, 0x9d8e48, 8) | (ram, 0x9d8e48, 8) | inferred |
| 148 | 0x471ee0 | (ram, 0x9d8e50, 8) = indirect((ram, 0x9d8e50, 8), (const, 0x119, 4)) | (ram, 0x9d8e50, 8) | (ram, 0x9d8e50, 8), (const, 0x119, 4) | inferred |
| 149 | 0x471ee0 | (ram, 0x9d8e50, 8) = copy((ram, 0x9d8e50, 8)) | (ram, 0x9d8e50, 8) | (ram, 0x9d8e50, 8) | inferred |
| 150 | 0x471ee0 | (ram, 0x9d8e58, 8) = indirect((ram, 0x9d8e58, 8), (const, 0x119, 4)) | (ram, 0x9d8e58, 8) | (ram, 0x9d8e58, 8), (const, 0x119, 4) | inferred |
| 151 | 0x471ee0 | (ram, 0x9d8e58, 8) = copy((ram, 0x9d8e58, 8)) | (ram, 0x9d8e58, 8) | (ram, 0x9d8e58, 8) | inferred |
| 152 | 0x471ee0 | (ram, 0x9d8e60, 8) = indirect((ram, 0x9d8e60, 8), (const, 0x119, 4)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8), (const, 0x119, 4) | inferred |
| 153 | 0x471ee0 | (ram, 0x9d8e60, 8) = copy((ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8) | inferred |
| 154 | 0x471ee4 | (ram, 0x9d8e60, 8) = copy((const, 0x0, 8)) | (ram, 0x9d8e60, 8) | (const, 0x0, 8) | inferred |
| 155 | 0x471ee8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x471ee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 157 | 0x471eec | (unique, 0x100000c8, 1) = int_notequal((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 1) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 158 | 0x471eec | if ((unique, 0x100000c8, 1)) goto (ram, 0x471ec0, 1) |  | (ram, 0x471ec0, 1), (unique, 0x100000c8, 1) | inferred |
| 159 | 0x471eec | (unique, 0x100000c0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x100000c0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 160 | 0x471eec | (unique, 0x100000c9, 8) = phi((ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8)) | (unique, 0x100000c9, 8) | (ram, 0x9d8e60, 8), (ram, 0x9d8e60, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x471dac\n0x471ddc"]
    BB1["Block 1\n0x471de0\n0x471de0"]
    BB2["Block 2\n0x471de4\n0x471df4"]
    BB3["Block 3\n0x471df8\n0x471df8"]
    BB4["Block 4\n0x471dfc\n0x471e0c"]
    BB5["Block 5\n0x471e10\n0x471e10"]
    BB6["Block 6\n0x471e14\n0x471e1c"]
    BB7["Block 7\n0x471e20\n0x471e20"]
    BB8["Block 8\n0x471e24\n0x471e2c"]
    BB9["Block 9\n0x471e30\n0x471e30"]
    BB10["Block 10\n0x471e34\n0x471e3c"]
    BB11["Block 11\n0x471e40\n0x471e40"]
    BB12["Block 12\n0x471e44\n0x471e4c"]
    BB13["Block 13\n0x471e50\n0x471e50"]
    BB14["Block 14\n0x471e54\n0x471e5c"]
    BB15["Block 15\n0x471e60\n0x471e60"]
    BB16["Block 16\n0x471e64\n0x471e6c"]
    BB17["Block 17\n0x471e70\n0x471e70"]
    BB18["Block 18\n0x471e74\n0x471e7c"]
    BB19["Block 19\n0x471e80\n0x471e80"]
    BB20["Block 20\n0x471e84\n0x471e8c"]
    BB21["Block 21\n0x471e90\n0x471e90"]
    BB22["Block 22\n0x471e94\n0x471e9c"]
    BB23["Block 23\n0x471ea0\n0x471ea0"]
    BB24["Block 24\n0x471ea4\n0x471eb4"]
    BB25["Block 25\n0x471ee4\n0x471eec"]
    BB26["Block 26\n0x471eb8\n0x471ebc"]
    BB27["Block 27\n0x471eec\n0x471eec"]
    BB28["Block 28\n0x471ec0\n0x471ed0"]
    BB29["Block 29\n0x471ed4\n0x471ee0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471dac | 0x471ddc | 0 | 2 |
| 1 | 0x471de0 | 0x471de0 | 1 | 1 |
| 2 | 0x471de4 | 0x471df4 | 2 | 2 |
| 3 | 0x471df8 | 0x471df8 | 1 | 1 |
| 4 | 0x471dfc | 0x471e0c | 2 | 2 |
| 5 | 0x471e10 | 0x471e10 | 1 | 1 |
| 6 | 0x471e14 | 0x471e1c | 2 | 2 |
| 7 | 0x471e20 | 0x471e20 | 1 | 1 |
| 8 | 0x471e24 | 0x471e2c | 2 | 2 |
| 9 | 0x471e30 | 0x471e30 | 1 | 1 |
| 10 | 0x471e34 | 0x471e3c | 2 | 2 |
| 11 | 0x471e40 | 0x471e40 | 1 | 1 |
| 12 | 0x471e44 | 0x471e4c | 2 | 2 |
| 13 | 0x471e50 | 0x471e50 | 1 | 1 |
| 14 | 0x471e54 | 0x471e5c | 2 | 2 |
| 15 | 0x471e60 | 0x471e60 | 1 | 1 |
| 16 | 0x471e64 | 0x471e6c | 2 | 2 |
| 17 | 0x471e70 | 0x471e70 | 1 | 1 |
| 18 | 0x471e74 | 0x471e7c | 2 | 2 |
| 19 | 0x471e80 | 0x471e80 | 1 | 1 |
| 20 | 0x471e84 | 0x471e8c | 2 | 2 |
| 21 | 0x471e90 | 0x471e90 | 1 | 1 |
| 22 | 0x471e94 | 0x471e9c | 2 | 2 |
| 23 | 0x471ea0 | 0x471ea0 | 1 | 1 |
| 24 | 0x471ea4 | 0x471eb4 | 2 | 2 |
| 25 | 0x471ee4 | 0x471eec | 1 | 1 |
| 26 | 0x471eb8 | 0x471ebc | 1 | 1 |
| 27 | 0x471eec | 0x471eec | 2 | 2 |
| 28 | 0x471ec0 | 0x471ed0 | 1 | 1 |
| 29 | 0x471ed4 | 0x471ee0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x471dac\n0x471ddf"]
    BB1["Block 1\n0x471de0\n0x471de3"]
    BB2["Block 2\n0x471de4\n0x471df7"]
    BB3["Block 3\n0x471df8\n0x471dfb"]
    BB4["Block 4\n0x471dfc\n0x471e0f"]
    BB5["Block 5\n0x471e10\n0x471e13"]
    BB6["Block 6\n0x471e14\n0x471e1f"]
    BB7["Block 7\n0x471e20\n0x471e23"]
    BB8["Block 8\n0x471e24\n0x471e2f"]
    BB9["Block 9\n0x471e30\n0x471e33"]
    BB10["Block 10\n0x471e34\n0x471e3f"]
    BB11["Block 11\n0x471e40\n0x471e43"]
    BB12["Block 12\n0x471e44\n0x471e4f"]
    BB13["Block 13\n0x471e50\n0x471e53"]
    BB14["Block 14\n0x471e54\n0x471e5f"]
    BB15["Block 15\n0x471e60\n0x471e63"]
    BB16["Block 16\n0x471e64\n0x471e6f"]
    BB17["Block 17\n0x471e70\n0x471e73"]
    BB18["Block 18\n0x471e74\n0x471e7f"]
    BB19["Block 19\n0x471e80\n0x471e83"]
    BB20["Block 20\n0x471e84\n0x471e8f"]
    BB21["Block 21\n0x471e90\n0x471e93"]
    BB22["Block 22\n0x471e94\n0x471e9f"]
    BB23["Block 23\n0x471ea0\n0x471ea3"]
    BB24["Block 24\n0x471ea4\n0x471eb7"]
    BB25["Block 25\n0x471eb8\n0x471ebf"]
    BB26["Block 26\n0x471ec0\n0x471ed3"]
    BB27["Block 27\n0x471ed4\n0x471ee3"]
    BB28["Block 28\n0x471ee4\n0x471eef"]
    BB29["Block 29\n0x471ef0\n0x471ef3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB26
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471dac | 0x471ddf | 13 |
| 1 | 0x471de0 | 0x471de3 | 1 |
| 2 | 0x471de4 | 0x471df7 | 5 |
| 3 | 0x471df8 | 0x471dfb | 1 |
| 4 | 0x471dfc | 0x471e0f | 5 |
| 5 | 0x471e10 | 0x471e13 | 1 |
| 6 | 0x471e14 | 0x471e1f | 3 |
| 7 | 0x471e20 | 0x471e23 | 1 |
| 8 | 0x471e24 | 0x471e2f | 3 |
| 9 | 0x471e30 | 0x471e33 | 1 |
| 10 | 0x471e34 | 0x471e3f | 3 |
| 11 | 0x471e40 | 0x471e43 | 1 |
| 12 | 0x471e44 | 0x471e4f | 3 |
| 13 | 0x471e50 | 0x471e53 | 1 |
| 14 | 0x471e54 | 0x471e5f | 3 |
| 15 | 0x471e60 | 0x471e63 | 1 |
| 16 | 0x471e64 | 0x471e6f | 3 |
| 17 | 0x471e70 | 0x471e73 | 1 |
| 18 | 0x471e74 | 0x471e7f | 3 |
| 19 | 0x471e80 | 0x471e83 | 1 |
| 20 | 0x471e84 | 0x471e8f | 3 |
| 21 | 0x471e90 | 0x471e93 | 1 |
| 22 | 0x471e94 | 0x471e9f | 3 |
| 23 | 0x471ea0 | 0x471ea3 | 1 |
| 24 | 0x471ea4 | 0x471eb7 | 5 |
| 25 | 0x471eb8 | 0x471ebf | 2 |
| 26 | 0x471ec0 | 0x471ed3 | 5 |
| 27 | 0x471ed4 | 0x471ee3 | 4 |
| 28 | 0x471ee4 | 0x471eef | 3 |
| 29 | 0x471ef0 | 0x471ef3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000098, 8) |
| call_arg | callee: (ram, 0x31c660, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidget["~CWidget"]
    _CWidget_caller["~CWidget"]
    _CWidget_caller --> _CWidget
    _CHoldEffect_callee["~CHoldEffect"]
    _CWidget -->|"call"| _CHoldEffect_callee
    operator_delete_callee["operator.delete"]
    _CWidget -->|"call"| operator_delete_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidget -->|"call"| _CSprite2d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CWidget` | `CWidget` | `0x32c420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CHoldEffect` | `CHoldEffect` | `0x31c660` | `0x471ec4` | No | Yes | ~CHoldEffect |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x471ecc` | No | Yes | operator.delete |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x471ee0` | No | Yes | ~CSprite2d |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9472c0` | — | — | DATA | No | Yes |
| `0x32c42c` | CWidget::~CWidget | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f328` | — | — | INDIRECTION | No | Yes |
| `0x8aa258` | — | — | DATA | No | Yes |
| `0x926bc8` | — | — | DATA | No | Yes |
| `0x928a38` | — | — | DATA | No | Yes |
| `0x929018` | — | — | DATA | No | Yes |
| `0x929140` | — | — | DATA | No | Yes |
| `0x929390` | — | — | DATA | No | Yes |
| `0x9294b8` | — | — | DATA | No | Yes |
| `0x9295e0` | — | — | DATA | No | Yes |
| `0x929830` | — | — | DATA | No | Yes |
| `0x929958` | — | — | DATA | No | Yes |
| `0x929a80` | — | — | DATA | No | Yes |
| `0x929ba8` | — | — | DATA | No | Yes |
| `0x92a048` | — | — | DATA | No | Yes |
| `0x92a298` | — | — | DATA | No | Yes |
| `0x92a3c0` | — | — | DATA | No | Yes |
| `0x92a4e8` | — | — | DATA | No | Yes |
| `0x92abd8` | — | — | DATA | No | Yes |
| `0x92b078` | — | — | DATA | No | Yes |
| `0x92b2c8` | — | — | DATA | No | Yes |
| `0x92b518` | — | — | DATA | No | Yes |
| `0x92b640` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidget::~CWidget | CWidget | WRITE | Yes | Yes |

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
