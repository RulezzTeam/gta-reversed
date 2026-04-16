# Function: `Update`

> **Qualified Name:** `CWidgetButtonBasketballShoot::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474658` |
| **Signature** | `void Update(CWidgetButtonBasketballShoot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonBasketballShoot` |
| **Class** | `CWidgetButtonBasketballShoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x474658` .. `0x4747d7` |

## Function Metadata

**Comment:**

WidgetButtonBasketballShoot.cpp:17
DWARF DIE: 31c6ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButtonBasketballShoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474658
 * Qualified namespace: CWidgetButtonBasketballShoot
 * Class / struct (namespace): CWidgetButtonBasketballShoot
 * Signature: void Update(CWidgetButtonBasketballShoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * TYPE: float | float
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CWidgetButtonBasketballShoot * | CWidgetButtonBasketballShoot
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonBasketballShoot.cpp:17
   DWARF DIE: 31c6ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButtonBasketballShoot * this) */

void __thiscall CWidgetButtonBasketballShoot::Update(CWidgetButtonBasketballShoot *this)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  RwUInt8 RVar4;
  int iVar5;
  RwUInt8 RVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: float fRed@[???]
                       Unresolved local var: float fGreen@[???] */
  CWidgetButton::Update(&this->super_CWidgetButton);
  uVar3 = (*(this->super_CWidgetButton).super_CWidget._vptr_CWidget[0x14])(this,0);
  if ((uVar3 & 1) == 0) {
    RVar6 = 0xff;
    Update::fTimeDown = 0.0;
    RVar4 = 0xff;
    (this->super_CWidgetButton).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0
    .red = 0xff;
    goto LAB_004747c0;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float fMod@[???]
                       Unresolved local var: float fPeak@[???]
                       Unresolved local var: int nRed@[???]
                       Unresolved local var: float fLow@[???]
                       Unresolved local var: float fHigh@[???]
                       Unresolved local var: int nGreen@[???]
                       Begin: inline float GetTimeStepInSeconds(void) */
  Update::fTimeDown = Update::fTimeDown + CTimer::ms_fTimeStep / 50.0;
  fVar7 = CStats::GetStatValue(0x17);
  fVar8 = Update::fTimeDown;
  fVar7 = (fVar7 / 1000.0 + 1.0) * 0.15 + 0.4;
  fVar9 = fVar7 - fVar7 * 0.15;
  fVar7 = fVar7 + fVar7 * 0.15;
  if (fVar9 <= Update::fTimeDown) {
    if (fVar7 < Update::fTimeDown) {
      fVar10 = ((Update::fTimeDown - fVar7) / fVar7) * 255.0;
      fVar10 = fVar10 + fVar10;
      goto LAB_00474740;
    }
    iVar5 = 0;
  }
  else {
    fVar10 = 200.0 - (Update::fTimeDown / fVar9) * 200.0;
LAB_00474740:
    iVar5 = (int)fVar10;
  }
  iVar1 = iVar5;
  if (0xfe < iVar5) {
    iVar1 = -1;
  }
  RVar6 = (RwUInt8)iVar1;
  if (iVar5 < 1) {
    RVar6 = '\0';
  }
  bVar2 = fVar9 <= Update::fTimeDown;
  (this->super_CWidgetButton).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
  red = RVar6;
  if (bVar2) {
    if (fVar7 < fVar8) {
      fVar8 = ((fVar8 - fVar7) / fVar7) * 255.0 * -2.0 + 255.0;
      goto LAB_004747a0;
    }
    iVar5 = 0xff;
  }
  else {
    fVar8 = (fVar8 / fVar9) * 200.0;
LAB_004747a0:
    iVar5 = (int)fVar8;
  }
  iVar1 = iVar5;
  if (0xfe < iVar5) {
    iVar1 = -1;
  }
  RVar6 = (RwUInt8)iVar1;
  RVar4 = '\0';
  if (iVar5 < 1) {
    RVar6 = '\0';
  }
LAB_004747c0:
  (this->super_CWidgetButton).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
  green = RVar6;
  (this->super_CWidgetButton).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
  blue = RVar4;
  CWidget::ManageAlpha((CWidget *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474668` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x100001e4, 8)` | Direct function call |
| 1 | `0x474668` | **INDIRECT** | `(ram, 0x9d8ea8, 4)` | `(ram, 0x9d8ea8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x474668` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x474668` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x47466c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 5 | `0x47466c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47466c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47466c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x474678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x474678` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x47467c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x47467c` | **INDIRECT** | `(ram, 0x9d8ea8, 4)` | `(ram, 0x9d8ea8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x47467c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x474680` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 14 | `0x474680` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x474680` | **CBRANCH** | `` | `(ram, 0x474708, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4746a4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 17 | `0x4746a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9d8ea8, 4), (register, 0x5000, 4)` | Floating-point addition |
| 18 | `0x4746b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 19 | `0x4746b0` | **INDIRECT** | `(ram, 0x9d8ea8, 4)` | `(register, 0x5000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4746b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4746b0` | **COPY** | `(unique, 0x100001d8, 4)` | `(ram, 0x9d8ea8, 4)` | Direct copy/assignment of a value |
| 22 | `0x4746cc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 23 | `0x4746d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 24 | `0x4746dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 25 | `0x4746dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 26 | `0x4746e0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 27 | `0x4746e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 28 | `0x4746e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (ram, 0x9d8ea8, 4)` | Floating-point less-than-or-equal |
| 29 | `0x4746ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 30 | `0x4746f0` | **CBRANCH** | `` | `(ram, 0x474720, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4746fc` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(ram, 0x9d8ea8, 4), (register, 0x5040, 4)` | Floating-point division |
| 32 | `0x474700` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 33 | `0x474700` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x43480000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 34 | `0x474704` | **BRANCH** | `` | `(ram, 0x474740, 1)` | Unconditional jump to target address |
| 35 | `0x47470c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 36 | `0x474710` | **COPY** | `(ram, 0x9d8ea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x474714` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 38 | `0x474718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0xff, 1)` | Store value to memory address |
| 39 | `0x474718` | **INDIRECT** | `(ram, 0x9d8ea8, 4)` | `(ram, 0x9d8ea8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x474718` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x474718` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x474718` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x474718` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x474718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000078, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x474718` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x474718` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x474718` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x474718` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x47471c` | **BRANCH** | `` | `(ram, 0x4747c0, 1)` | Unconditional jump to target address |
| 50 | `0x474724` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (ram, 0x9d8ea8, 4)` | Floating-point less-than |
| 51 | `0x474724` | **CBRANCH** | `` | `(ram, 0x474748, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x474730` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(ram, 0x9d8ea8, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 53 | `0x474734` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point division |
| 54 | `0x474738` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 55 | `0x47473c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 56 | `0x474740` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 57 | `0x474740` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x474744` | **BRANCH** | `` | `(ram, 0x47474c, 1)` | Unconditional jump to target address |
| 59 | `0x474748` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x47474c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x474750` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfe, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 62 | `0x474750` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x474750` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 64 | `0x474750` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x100001e0, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x474750` | **SUBPIECE** | `(unique, 0x3cc00, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x474750` | **COPY** | `(unique, 0x100001e0, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 67 | `0x474758` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 68 | `0x474758` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x474758` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x474758` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x3cc00, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x47475c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (ram, 0x9d8ea8, 4)` | Floating-point less-than-or-equal |
| 72 | `0x474760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 73 | `0x474760` | **INDIRECT** | `(ram, 0x9d8ea8, 4)` | `(ram, 0x9d8ea8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x474760` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x474760` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x474760` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x474760` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x474760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a8, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x474760` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x474760` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x474760` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x474760` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x474764` | **CBRANCH** | `` | `(ram, 0x47477c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x474770` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x100001d8, 4), (register, 0x5040, 4)` | Floating-point division |
| 85 | `0x474774` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 86 | `0x474778` | **BRANCH** | `` | `(ram, 0x4747a0, 1)` | Unconditional jump to target address |
| 87 | `0x474780` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (unique, 0x100001d8, 4)` | Floating-point less-than |
| 88 | `0x474780` | **CBRANCH** | `` | `(ram, 0x4747a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x47478c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100001d8, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 90 | `0x474790` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 91 | `0x474798` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 92 | `0x47479c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 93 | `0x47479c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x437f0000, 4)` | Floating-point addition |
| 94 | `0x4747a0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 95 | `0x4747a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4747a4` | **BRANCH** | `` | `(ram, 0x4747ac, 1)` | Unconditional jump to target address |
| 97 | `0x4747a8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 98 | `0x4747ac` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4747b0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfe, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 100 | `0x4747b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4747b0` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 102 | `0x4747b0` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x100001dc, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4747b0` | **SUBPIECE** | `(unique, 0x3cc00, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x4747b0` | **COPY** | `(unique, 0x100001dc, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 105 | `0x4747b8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x4747bc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 107 | `0x4747bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4747bc` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x4747c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 110 | `0x4747c0` | **INDIRECT** | `(ram, 0x9d8ea8, 4)` | `(ram, 0x9d8ea8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4747c0` | **MULTIEQUAL** | `(ram, 0x9d8ea8, 4)` | `(ram, 0x9d8ea8, 4), (ram, 0x9d8ea8, 4), (ram, 0x9d8ea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4747c0` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x3cc00, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4747c0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4747c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4747c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4747c0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4747c0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4747c0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d0, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4747c0` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4747c0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4747c0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4747c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fc, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4747c0` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x4747c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 125 | `0x4747c4` | **INDIRECT** | `(ram, 0x9d8ea8, 4)` | `(ram, 0x9d8ea8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4747c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4747c4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4747c4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4747c4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000130, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4747c4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4747c4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4747c4` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4747c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000204, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4747c4` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x4747d4` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x1000020c, 8)` | Direct function call |
| 136 | `0x4747d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x4747d4` | **INDIRECT** | `(ram, 0x9d8ea8, 4)` | `(ram, 0x9d8ea8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4747d4` | **COPY** | `(ram, 0x9d8ea8, 4)` | `(ram, 0x9d8ea8, 4)` | Direct copy/assignment of a value |
| 139 | `0x4747d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4747d4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 141 | `0x4747d4` | **CAST** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5060, 4) | ? | — | 162 | 723 | 561 |
| fVar10 | (register, 0x5060, 4) | ? | — | 160 | 723 | 563 |
| fVar10 | (register, 0x5060, 4) | ? | — | 379 | 723 | 344 |
| fVar10 | (register, 0x5060, 4) | ? | — | 374 | 379 | 5 |
| fVar7 | (register, 0x5000, 4) | ? | — | 73 | 95 | 22 |
| fVar7 | (register, 0x5020, 4) | ? | — | 140 | 369 | 229 |
| fVar7 | (register, 0x5020, 4) | ? | — | 117 | 140 | 23 |
| RVar6 | (unique, 0x3b200, 1) | ? | — | 889 | 894 | 5 |
| RVar6 | (unique, 0x3b200, 1) | ? | — | 213 | 838 | 625 |
| RVar6 | (unique, 0x3b200, 1) | ? | — | 837 | 838 | 1 |
| RVar6 | (unique, 0x3cc00, 1) | ? | — | 889 | 893 | 4 |
| RVar6 | (unique, 0x3cc00, 1) | ? | — | 836 | 838 | 2 |
| RVar6 | (register, 0x4048, 1) | ? | — | 275 | 889 | 614 |
| RVar6 | (register, 0x4048, 1) | ? | — | 888 | 889 | 1 |
| fVar9 | (register, 0x5040, 4) | ? | — | 123 | 818 | 695 |
| fVar8 | (unique, 0x100001d8, 4) | ? | — | 223 | 954 | 731 |
| fVar8 | (register, 0x5000, 4) | ? | — | 234 | 618 | 384 |
| fVar8 | (register, 0x5000, 4) | ? | — | 228 | 618 | 390 |
| fVar8 | (register, 0x5000, 4) | ? | — | 338 | 618 | 280 |
| uVar3 | (register, 0x4000, 4) | ? | — | 30 | 32 | 2 |
| bVar2 | (register, 0x100, 1) | ? | — | 215 | 818 | 603 |
| iVar5 | (register, 0x4040, 4) | ? | — | 175 | 956 | 781 |
| iVar5 | (register, 0x4040, 4) | ? | — | 162 | 811 | 649 |
| iVar5 | (register, 0x4040, 4) | ? | — | 811 | 812 | 1 |
| iVar5 | (register, 0x4048, 4) | ? | — | 247 | 955 | 708 |
| iVar5 | (register, 0x4048, 4) | ? | — | 234 | 831 | 597 |
| iVar5 | (register, 0x4048, 4) | ? | — | 831 | 832 | 1 |
| RVar4 | (register, 0x4040, 1) | ? | — | 278 | 892 | 614 |
| RVar4 | (register, 0x4040, 1) | ? | — | 891 | 892 | 1 |
| RVar4 | (register, 0x4040, 1) | ? | — | 890 | 892 | 2 |
| this | (register, 0x4000, 8) | ? | — | 30 | 962 | 932 |
| iVar1 | (unique, 0x3cc00, 4) | ? | — | 459 | 836 | 377 |
| iVar1 | (unique, 0x3cc00, 4) | ? | — | 179 | 459 | 280 |
| iVar1 | (unique, 0x3cc00, 4) | ? | — | 457 | 893 | 436 |
| iVar1 | (unique, 0x3cc00, 4) | ? | — | 251 | 457 | 206 |
| iVar1 | (unique, 0x100001dc, 4) | ? | — | 457 | 955 | 498 |
| iVar1 | (unique, 0x100001e0, 4) | ? | — | 459 | 956 | 497 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonBasketballShoot * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5060, 4) | 0x474740 | TRUNC@0x474740 |
| RVar6 | (unique, 0x3b200, 1) | 0x474758 | STORE@0x474760 |
| RVar6 | (register, 0x4048, 1) | 0x4747c0 | STORE@0x4747c0 |
| fVar8 | (register, 0x5000, 4) | 0x4747a0 | TRUNC@0x4747a0 |
| iVar5 | (register, 0x4040, 4) | 0x47474c | INT_SLESS@0x474750, COPY@0x474750, INT_SLESS@0x474758 |
| iVar5 | (register, 0x4048, 4) | 0x4747ac | INT_SLESS@0x4747b0, COPY@0x4747b0, INT_SLESS@0x4747bc |
| RVar4 | (register, 0x4040, 1) | 0x4747c0 | STORE@0x4747c4 |
| iVar1 | (unique, 0x3cc00, 4) | 0x474750 | SUBPIECE@0x474750 |
| iVar1 | (unique, 0x3cc00, 4) | 0x4747b0 | SUBPIECE@0x4747b0 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 98

## Decompiler AST

Nodes: 308 | Edges: 307

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474658 | — |
| block_1 | BlockNode | B1 | 0x474708 | — |
| block_2 | BlockNode | B2 | 0x474684 | — |
| block_3 | BlockNode | B3 | 0x474720 | — |
| block_4 | BlockNode | B4 | 0x474728 | — |
| block_5 | BlockNode | B5 | 0x474748 | — |
| block_6 | BlockNode | B6 | 0x4746f4 | — |
| block_7 | BlockNode | B7 | 0x474740 | — |
| block_8 | BlockNode | B8 | 0x47474c | — |
| block_9 | BlockNode | B9 | 0x474750 | — |
| block_10 | BlockNode | B10 | 0x474750 | — |
| block_11 | BlockNode | B11 | 0x474758 | — |
| block_12 | BlockNode | B12 | 0x474758 | — |
| block_13 | BlockNode | B13 | 0x47477c | — |
| block_14 | BlockNode | B14 | 0x474784 | — |
| block_15 | BlockNode | B15 | 0x4747a8 | — |
| block_16 | BlockNode | B16 | 0x474768 | — |
| block_17 | BlockNode | B17 | 0x4747a0 | — |
| block_18 | BlockNode | B18 | 0x4747ac | — |
| block_19 | BlockNode | B19 | 0x4747b0 | — |
| block_20 | BlockNode | B20 | 0x4747b0 | — |
| block_21 | BlockNode | B21 | 0x4747bc | — |
| block_22 | BlockNode | B22 | 0x4747c0 | — |
| stmt_0 | StmtNode | call | 0x474668 | 0 |
| expr_1 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x100001e4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x474668 | 1 |
| expr_3 | ExprNode | (ram, 0x9d8ea8, 4) (ram, 0x9d8ea8, 4), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x474668 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x474668 | 3 |
| expr_7 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x47466c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47466c | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47466c | 6 |
| expr_13 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47466c | 7 |
| expr_15 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x474678 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x474678 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x47467c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x47467c | 11 |
| expr_23 | ExprNode | (ram, 0x9d8ea8, 4) (ram, 0x9d8ea8, 4), (const, 0x1e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x47467c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x474680 | 13 |
| expr_27 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x474680 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x474680 | 15 |
| expr_31 | ExprNode | None (ram, 0x474708, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4746a4 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4746a8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0x9d8ea8, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4746b0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4746b0 | 19 |
| expr_39 | ExprNode | (ram, 0x9d8ea8, 4) (register, 0x5000, 4), (const, 0x49, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4746b0 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x49, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4746b0 | 21 |
| expr_43 | ExprNode | (unique, 0x100001d8, 4) (ram, 0x9d8ea8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4746cc | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4746d4 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4746dc | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4746dc | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4746e0 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4746e4 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4746e8 | 28 |
| expr_57 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (ram, 0x9d8ea8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4746ec | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4746f0 | 30 |
| expr_61 | ExprNode | None (ram, 0x474720, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4746fc | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (ram, 0x9d8ea8, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x474700 | 32 |
| expr_65 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (const, 0x43480000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x474700 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (const, 0x43480000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x474704 | 34 |
| expr_69 | ExprNode | None (ram, 0x474740, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x47470c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 1) (const, 0xff, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x474710 | 36 |
| expr_73 | ExprNode | (ram, 0x9d8ea8, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x474714 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 1) (const, 0xff, 1) | — | — |
| stmt_76 | StmtNode | store | 0x474718 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0xff, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x474718 | 39 |
| expr_79 | ExprNode | (ram, 0x9d8ea8, 4) (ram, 0x9d8ea8, 4), (const, 0x18e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x474718 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x18e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x474718 | 41 |
| expr_83 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x474718 | 42 |
| expr_85 | ExprNode | (unique, 0x10000070, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x474718 | 43 |
| expr_87 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x474718 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000078, 8), (const, 0x55, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x474718 | 45 |
| expr_91 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x474718 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x474718 | 47 |
| expr_95 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x474718 | 48 |
| expr_97 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001b0, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x47471c | 49 |
| expr_99 | ExprNode | None (ram, 0x4747c0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x474724 | 50 |
| expr_101 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (ram, 0x9d8ea8, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x474724 | 51 |
| expr_103 | ExprNode | None (ram, 0x474748, 1), (unique, 0x2b00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x474730 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (ram, 0x9d8ea8, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x474734 | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x474738 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47473c | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x474740 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x474740 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x474744 | 58 |
| expr_117 | ExprNode | None (ram, 0x47474c, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x474748 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47474c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x474750 | 61 |
| expr_123 | ExprNode | (unique, 0x3d00, 1) (const, 0xfe, 4), (register, 0x4040, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x474750 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x474750 | 63 |
| expr_127 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x474750 | 64 |
| expr_129 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x100001e0, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x474750 | 65 |
| expr_131 | ExprNode | (unique, 0x3cc00, 1) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x474750 | 66 |
| expr_133 | ExprNode | (unique, 0x100001e0, 4) (register, 0x4040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x474758 | 67 |
| expr_135 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x474758 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x474758 | 69 |
| expr_139 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x474758 | 70 |
| expr_141 | ExprNode | (unique, 0x3b200, 1) (unique, 0x3cc00, 1), (unique, 0x3b200, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x47475c | 71 |
| expr_143 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (ram, 0x9d8ea8, 4) | — | — |
| stmt_144 | StmtNode | store | 0x474760 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x3b200, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x474760 | 73 |
| expr_147 | ExprNode | (ram, 0x9d8ea8, 4) (ram, 0x9d8ea8, 4), (const, 0xd5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x474760 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x474760 | 75 |
| expr_151 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x474760 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x474760 | 77 |
| expr_155 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x474760 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a8, 8), (const, 0x55, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x474760 | 79 |
| expr_159 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x474760 | 80 |
| expr_161 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x474760 | 81 |
| expr_163 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x474760 | 82 |
| expr_165 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001b8, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x474764 | 83 |
| expr_167 | ExprNode | None (ram, 0x47477c, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x474770 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (unique, 0x100001d8, 4), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x474774 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43480000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x474778 | 86 |
| expr_173 | ExprNode | None (ram, 0x4747a0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x474780 | 87 |
| expr_175 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (unique, 0x100001d8, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x474780 | 88 |
| expr_177 | ExprNode | None (ram, 0x4747a8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x47478c | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (unique, 0x100001d8, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x474790 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x474798 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x47479c | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x47479c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x437f0000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4747a0 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4747a0 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x4747a4 | 96 |
| expr_193 | ExprNode | None (ram, 0x4747ac, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4747a8 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 4) (const, 0xff, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4747ac | 98 |
| expr_197 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4747b0 | 99 |
| expr_199 | ExprNode | (unique, 0x3d00, 1) (const, 0xfe, 4), (register, 0x4048, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x4747b0 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4747b0 | 101 |
| expr_203 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4747b0 | 102 |
| expr_205 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x100001dc, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4747b0 | 103 |
| expr_207 | ExprNode | (unique, 0x3cc00, 1) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4747b0 | 104 |
| expr_209 | ExprNode | (unique, 0x100001dc, 4) (register, 0x4048, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4747b8 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4747bc | 106 |
| expr_213 | ExprNode | (unique, 0x4100, 1) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x4747bc | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4747bc | 108 |
| expr_217 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | store | 0x4747c0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4747c0 | 110 |
| expr_221 | ExprNode | (ram, 0x9d8ea8, 4) (ram, 0x9d8ea8, 4), (const, 0x113, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4747c0 | 111 |
| expr_223 | ExprNode | (ram, 0x9d8ea8, 4) (ram, 0x9d8ea8, 4), (ram, 0x9d8ea8, 4), (ram, 0x9d8ea8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4747c0 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x3cc00, 1), (unique, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x4747c0 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x4747c0 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x113, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4747c0 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4747c0 | 116 |
| expr_233 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4747c0 | 117 |
| expr_235 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4747c0 | 118 |
| expr_237 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d0, 8), (const, 0x55, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4747c0 | 119 |
| expr_239 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4747c0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4747c0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4747c0 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fc, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4747c0 | 123 |
| expr_247 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000110, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | store | 0x4747c4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4747c4 | 125 |
| expr_251 | ExprNode | (ram, 0x9d8ea8, 4) (ram, 0x9d8ea8, 4), (const, 0x116, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4747c4 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x116, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4747c4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4747c4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4747c4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000130, 8), (const, 0x55, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4747c4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4747c4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4747c4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4747c4 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000204, 8), (const, 0x2, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4747c4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000170, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | call | 0x4747d4 | 135 |
| expr_271 | ExprNode | None (ram, 0x327060, 8), (unique, 0x1000020c, 8) | — | — |
| stmt_272 | StmtNode | return | 0x4747d4 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4747d4 | 137 |
| expr_275 | ExprNode | (ram, 0x9d8ea8, 4) (ram, 0x9d8ea8, 4), (const, 0x125, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4747d4 | 138 |
| expr_277 | ExprNode | (ram, 0x9d8ea8, 4) (ram, 0x9d8ea8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4747d4 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x125, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4747d4 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4747d4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474668 | (ram, 0x3226b0, 8)((unique, 0x100001e4, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x100001e4, 8) | inferred |
| 1 | 0x474668 | (ram, 0x9d8ea8, 4) = indirect((ram, 0x9d8ea8, 4), (const, 0x15, 4)) | (ram, 0x9d8ea8, 4) | (ram, 0x9d8ea8, 4), (const, 0x15, 4) | inferred |
| 2 | 0x474668 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15, 4) | inferred |
| 3 | 0x474668 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x47466c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 5 | 0x47466c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47466c | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 7 | 0x47466c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 8 | 0x474678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x474678 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 10 | 0x47467c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x47467c | (ram, 0x9d8ea8, 4) = indirect((ram, 0x9d8ea8, 4), (const, 0x1e, 4)) | (ram, 0x9d8ea8, 4) | (ram, 0x9d8ea8, 4), (const, 0x1e, 4) | inferred |
| 12 | 0x47467c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e, 4) | inferred |
| 13 | 0x474680 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 14 | 0x474680 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x474680 | if ((unique, 0x30c00, 1)) goto (ram, 0x474708, 1) |  | (ram, 0x474708, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x4746a4 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 17 | 0x4746a8 | (register, 0x5000, 4) = float_add((ram, 0x9d8ea8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x9d8ea8, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x4746b0 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 19 | 0x4746b0 | (ram, 0x9d8ea8, 4) = indirect((register, 0x5000, 4), (const, 0x49, 4)) | (ram, 0x9d8ea8, 4) | (register, 0x5000, 4), (const, 0x49, 4) | inferred |
| 20 | 0x4746b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x49, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x49, 4) | inferred |
| 21 | 0x4746b0 | (unique, 0x100001d8, 4) = copy((ram, 0x9d8ea8, 4)) | (unique, 0x100001d8, 4) | (ram, 0x9d8ea8, 4) | inferred |
| 22 | 0x4746cc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 23 | 0x4746d4 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 24 | 0x4746dc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e19999a, 4) | inferred |
| 25 | 0x4746dc | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3ecccccd, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3ecccccd, 4) | inferred |
| 26 | 0x4746e0 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (const, 0x3e19999a, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x3e19999a, 4) | inferred |
| 27 | 0x4746e4 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 28 | 0x4746e8 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (ram, 0x9d8ea8, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (ram, 0x9d8ea8, 4) | inferred |
| 29 | 0x4746ec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 30 | 0x4746f0 | if ((register, 0x100, 1)) goto (ram, 0x474720, 1) |  | (ram, 0x474720, 1), (register, 0x100, 1) | inferred |
| 31 | 0x4746fc | (register, 0x5080, 4) = float_div((ram, 0x9d8ea8, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (ram, 0x9d8ea8, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x474700 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (const, 0x43480000, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (const, 0x43480000, 4) | inferred |
| 33 | 0x474700 | (register, 0x5060, 4) = float_sub((const, 0x43480000, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (const, 0x43480000, 4), (unique, 0x190f00, 4) | inferred |
| 34 | 0x474704 | branch((ram, 0x474740, 1)) |  | (ram, 0x474740, 1) | inferred |
| 35 | 0x47470c | (register, 0x4048, 1) = copy((const, 0xff, 1)) | (register, 0x4048, 1) | (const, 0xff, 1) | inferred |
| 36 | 0x474710 | (ram, 0x9d8ea8, 4) = copy((const, 0x0, 4)) | (ram, 0x9d8ea8, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x474714 | (register, 0x4040, 1) = copy((const, 0xff, 1)) | (register, 0x4040, 1) | (const, 0xff, 1) | inferred |
| 38 | 0x474718 | *((unique, 0x100001c8, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0xff, 1) | exact |
| 39 | 0x474718 | (ram, 0x9d8ea8, 4) = indirect((ram, 0x9d8ea8, 4), (const, 0x18e, 4)) | (ram, 0x9d8ea8, 4) | (ram, 0x9d8ea8, 4), (const, 0x18e, 4) | inferred |
| 40 | 0x474718 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18e, 4) | inferred |
| 41 | 0x474718 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x474718 | (unique, 0x10000070, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x474718 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 44 | 0x474718 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000078, 8), (const, 0x55, 8) | inferred |
| 45 | 0x474718 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 46 | 0x474718 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 47 | 0x474718 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 48 | 0x474718 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 4)) | (unique, 0x100001ec, 8) | (unique, 0x100001b0, 8), (const, 0x0, 4) | inferred |
| 49 | 0x47471c | branch((ram, 0x4747c0, 1)) |  | (ram, 0x4747c0, 1) | inferred |
| 50 | 0x474724 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (ram, 0x9d8ea8, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (ram, 0x9d8ea8, 4) | inferred |
| 51 | 0x474724 | if ((unique, 0x2b00, 1)) goto (ram, 0x474748, 1) |  | (ram, 0x474748, 1), (unique, 0x2b00, 1) | inferred |
| 52 | 0x474730 | (register, 0x5080, 4) = float_sub((ram, 0x9d8ea8, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (ram, 0x9d8ea8, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x474734 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x474738 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 55 | 0x47473c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x474740 | (register, 0x4040, 4) = trunc((register, 0x5060, 4)) | (register, 0x4040, 4) | (register, 0x5060, 4) | inferred |
| 57 | 0x474740 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x474744 | branch((ram, 0x47474c, 1)) |  | (ram, 0x47474c, 1) | inferred |
| 59 | 0x474748 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x47474c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 61 | 0x474750 | (unique, 0x3d00, 1) = int_sless((const, 0xfe, 4), (register, 0x4040, 4)) | (unique, 0x3d00, 1) | (const, 0xfe, 4), (register, 0x4040, 4) | inferred |
| 62 | 0x474750 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 63 | 0x474750 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 64 | 0x474750 | (unique, 0x3cc00, 4) = phi((unique, 0x100001e0, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x100001e0, 4), (unique, 0x3cc00, 4) | inferred |
| 65 | 0x474750 | (unique, 0x3cc00, 1) = subpiece((unique, 0x3cc00, 4), (const, 0x0, 4)) | (unique, 0x3cc00, 1) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x474750 | (unique, 0x100001e0, 4) = copy((register, 0x4040, 4)) | (unique, 0x100001e0, 4) | (register, 0x4040, 4) | inferred |
| 67 | 0x474758 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 68 | 0x474758 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 69 | 0x474758 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x474758 | (unique, 0x3b200, 1) = phi((unique, 0x3cc00, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x3cc00, 1), (unique, 0x3b200, 1) | inferred |
| 71 | 0x47475c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (ram, 0x9d8ea8, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (ram, 0x9d8ea8, 4) | inferred |
| 72 | 0x474760 | *((unique, 0x100001d0, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x3b200, 1) | exact |
| 73 | 0x474760 | (ram, 0x9d8ea8, 4) = indirect((ram, 0x9d8ea8, 4), (const, 0xd5, 4)) | (ram, 0x9d8ea8, 4) | (ram, 0x9d8ea8, 4), (const, 0xd5, 4) | inferred |
| 74 | 0x474760 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd5, 4) | inferred |
| 75 | 0x474760 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x474760 | (unique, 0x100000a0, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x474760 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 78 | 0x474760 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a8, 8), (const, 0x55, 8) | inferred |
| 79 | 0x474760 | (unique, 0x10000190, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x474760 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 81 | 0x474760 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 82 | 0x474760 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 4)) | (unique, 0x100001f4, 8) | (unique, 0x100001b8, 8), (const, 0x0, 4) | inferred |
| 83 | 0x474764 | if ((register, 0x100, 1)) goto (ram, 0x47477c, 1) |  | (ram, 0x47477c, 1), (register, 0x100, 1) | inferred |
| 84 | 0x474770 | (register, 0x5000, 4) = float_div((unique, 0x100001d8, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (unique, 0x100001d8, 4), (register, 0x5040, 4) | inferred |
| 85 | 0x474774 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43480000, 4) | inferred |
| 86 | 0x474778 | branch((ram, 0x4747a0, 1)) |  | (ram, 0x4747a0, 1) | inferred |
| 87 | 0x474780 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (unique, 0x100001d8, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (unique, 0x100001d8, 4) | inferred |
| 88 | 0x474780 | if ((unique, 0x2b00, 1)) goto (ram, 0x4747a8, 1) |  | (ram, 0x4747a8, 1), (unique, 0x2b00, 1) | inferred |
| 89 | 0x47478c | (register, 0x5000, 4) = float_sub((unique, 0x100001d8, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x100001d8, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x474790 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x474798 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 92 | 0x47479c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 93 | 0x47479c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x437f0000, 4) | inferred |
| 94 | 0x4747a0 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x4747a0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x4747a4 | branch((ram, 0x4747ac, 1)) |  | (ram, 0x4747ac, 1) | inferred |
| 97 | 0x4747a8 | (register, 0x4048, 4) = copy((const, 0xff, 4)) | (register, 0x4048, 4) | (const, 0xff, 4) | inferred |
| 98 | 0x4747ac | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 99 | 0x4747b0 | (unique, 0x3d00, 1) = int_sless((const, 0xfe, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0xfe, 4), (register, 0x4048, 4) | inferred |
| 100 | 0x4747b0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 101 | 0x4747b0 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 102 | 0x4747b0 | (unique, 0x3cc00, 4) = phi((unique, 0x100001dc, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x100001dc, 4), (unique, 0x3cc00, 4) | inferred |
| 103 | 0x4747b0 | (unique, 0x3cc00, 1) = subpiece((unique, 0x3cc00, 4), (const, 0x0, 4)) | (unique, 0x3cc00, 1) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x4747b0 | (unique, 0x100001dc, 4) = copy((register, 0x4048, 4)) | (unique, 0x100001dc, 4) | (register, 0x4048, 4) | inferred |
| 105 | 0x4747b8 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x4747bc | (unique, 0x4100, 1) = int_sless((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 107 | 0x4747bc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 108 | 0x4747bc | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x4747c0 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 110 | 0x4747c0 | (ram, 0x9d8ea8, 4) = indirect((ram, 0x9d8ea8, 4), (const, 0x113, 4)) | (ram, 0x9d8ea8, 4) | (ram, 0x9d8ea8, 4), (const, 0x113, 4) | inferred |
| 111 | 0x4747c0 | (ram, 0x9d8ea8, 4) = phi((ram, 0x9d8ea8, 4), (ram, 0x9d8ea8, 4), (ram, 0x9d8ea8, 4)) | (ram, 0x9d8ea8, 4) | (ram, 0x9d8ea8, 4), (ram, 0x9d8ea8, 4), (ram, 0x9d8ea8, 4) | inferred |
| 112 | 0x4747c0 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x3cc00, 1), (unique, 0x3b200, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x3cc00, 1), (unique, 0x3b200, 1) | inferred |
| 113 | 0x4747c0 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 114 | 0x4747c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x113, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x113, 4) | inferred |
| 115 | 0x4747c0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 116 | 0x4747c0 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4747c0 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4747c0 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x55, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d0, 8), (const, 0x55, 8) | inferred |
| 119 | 0x4747c0 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4747c0 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4747c0 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4747c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fc, 8), (const, 0x1, 8) | inferred |
| 123 | 0x4747c0 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 4)) | (unique, 0x100001fc, 8) | (unique, 0x10000110, 8), (const, 0x0, 4) | inferred |
| 124 | 0x4747c4 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 125 | 0x4747c4 | (ram, 0x9d8ea8, 4) = indirect((ram, 0x9d8ea8, 4), (const, 0x116, 4)) | (ram, 0x9d8ea8, 4) | (ram, 0x9d8ea8, 4), (const, 0x116, 4) | inferred |
| 126 | 0x4747c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x116, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x116, 4) | inferred |
| 127 | 0x4747c4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4747c4 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4747c4 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x55, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000130, 8), (const, 0x55, 8) | inferred |
| 130 | 0x4747c4 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4747c4 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4747c4 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4747c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000204, 8), (const, 0x2, 8) | inferred |
| 134 | 0x4747c4 | (unique, 0x10000204, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 4)) | (unique, 0x10000204, 8) | (unique, 0x10000170, 8), (const, 0x0, 4) | inferred |
| 135 | 0x4747d4 | (ram, 0x327060, 8)((unique, 0x1000020c, 8)) |  | (ram, 0x327060, 8), (unique, 0x1000020c, 8) | inferred |
| 136 | 0x4747d4 | return  |  | (const, 0x0, 8) | inferred |
| 137 | 0x4747d4 | (ram, 0x9d8ea8, 4) = indirect((ram, 0x9d8ea8, 4), (const, 0x125, 4)) | (ram, 0x9d8ea8, 4) | (ram, 0x9d8ea8, 4), (const, 0x125, 4) | inferred |
| 138 | 0x4747d4 | (ram, 0x9d8ea8, 4) = copy((ram, 0x9d8ea8, 4)) | (ram, 0x9d8ea8, 4) | (ram, 0x9d8ea8, 4) | inferred |
| 139 | 0x4747d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x125, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x125, 4) | inferred |
| 140 | 0x4747d4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 141 | 0x4747d4 | (unique, 0x1000020c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x474658\n0x474680"]
    BB1["Block 1\n0x474708\n0x47471c"]
    BB2["Block 2\n0x474684\n0x4746f0"]
    BB3["Block 3\n0x474720\n0x474724"]
    BB4["Block 4\n0x474728\n0x47473c"]
    BB5["Block 5\n0x474748\n0x474748"]
    BB6["Block 6\n0x4746f4\n0x474704"]
    BB7["Block 7\n0x474740\n0x474744"]
    BB8["Block 8\n0x47474c\n0x474750"]
    BB9["Block 9\n0x474750\n0x474750"]
    BB10["Block 10\n0x474750\n0x474758"]
    BB11["Block 11\n0x474758\n0x474758"]
    BB12["Block 12\n0x474758\n0x474764"]
    BB13["Block 13\n0x47477c\n0x474780"]
    BB14["Block 14\n0x474784\n0x47479c"]
    BB15["Block 15\n0x4747a8\n0x4747a8"]
    BB16["Block 16\n0x474768\n0x474778"]
    BB17["Block 17\n0x4747a0\n0x4747a4"]
    BB18["Block 18\n0x4747ac\n0x4747b0"]
    BB19["Block 19\n0x4747b0\n0x4747b0"]
    BB20["Block 20\n0x4747b0\n0x4747bc"]
    BB21["Block 21\n0x4747bc\n0x4747bc"]
    BB22["Block 22\n0x4747c0\n0x4747d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474658 | 0x474680 | 0 | 2 |
| 1 | 0x474708 | 0x47471c | 1 | 1 |
| 2 | 0x474684 | 0x4746f0 | 1 | 2 |
| 3 | 0x474720 | 0x474724 | 1 | 2 |
| 4 | 0x474728 | 0x47473c | 1 | 1 |
| 5 | 0x474748 | 0x474748 | 1 | 1 |
| 6 | 0x4746f4 | 0x474704 | 1 | 1 |
| 7 | 0x474740 | 0x474744 | 2 | 1 |
| 8 | 0x47474c | 0x474750 | 2 | 2 |
| 9 | 0x474750 | 0x474750 | 1 | 1 |
| 10 | 0x474750 | 0x474758 | 2 | 2 |
| 11 | 0x474758 | 0x474758 | 1 | 1 |
| 12 | 0x474758 | 0x474764 | 2 | 2 |
| 13 | 0x47477c | 0x474780 | 1 | 2 |
| 14 | 0x474784 | 0x47479c | 1 | 1 |
| 15 | 0x4747a8 | 0x4747a8 | 1 | 1 |
| 16 | 0x474768 | 0x474778 | 1 | 1 |
| 17 | 0x4747a0 | 0x4747a4 | 2 | 1 |
| 18 | 0x4747ac | 0x4747b0 | 2 | 2 |
| 19 | 0x4747b0 | 0x4747b0 | 1 | 1 |
| 20 | 0x4747b0 | 0x4747bc | 2 | 2 |
| 21 | 0x4747bc | 0x4747bc | 1 | 1 |
| 22 | 0x4747c0 | 0x4747d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x474658\n0x474683"]
    BB1["Block 1\n0x474684\n0x4746f3"]
    BB2["Block 2\n0x4746f4\n0x474707"]
    BB3["Block 3\n0x474708\n0x47471f"]
    BB4["Block 4\n0x474720\n0x474727"]
    BB5["Block 5\n0x474728\n0x47473f"]
    BB6["Block 6\n0x474740\n0x474747"]
    BB7["Block 7\n0x474748\n0x47474b"]
    BB8["Block 8\n0x47474c\n0x474767"]
    BB9["Block 9\n0x474768\n0x47477b"]
    BB10["Block 10\n0x47477c\n0x474783"]
    BB11["Block 11\n0x474784\n0x47479f"]
    BB12["Block 12\n0x4747a0\n0x4747a7"]
    BB13["Block 13\n0x4747a8\n0x4747ab"]
    BB14["Block 14\n0x4747ac\n0x4747bf"]
    BB15["Block 15\n0x4747c0\n0x4747d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"UNCONDITIONAL JUMP"| BB15
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474658 | 0x474683 | 11 |
| 1 | 0x474684 | 0x4746f3 | 28 |
| 2 | 0x4746f4 | 0x474707 | 5 |
| 3 | 0x474708 | 0x47471f | 6 |
| 4 | 0x474720 | 0x474727 | 2 |
| 5 | 0x474728 | 0x47473f | 6 |
| 6 | 0x474740 | 0x474747 | 2 |
| 7 | 0x474748 | 0x47474b | 1 |
| 8 | 0x47474c | 0x474767 | 7 |
| 9 | 0x474768 | 0x47477b | 5 |
| 10 | 0x47477c | 0x474783 | 2 |
| 11 | 0x474784 | 0x47479f | 7 |
| 12 | 0x4747a0 | 0x4747a7 | 2 |
| 13 | 0x4747a8 | 0x4747ab | 1 |
| 14 | 0x4747ac | 0x4747bf | 5 |
| 15 | 0x4747c0 | 0x4747d7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 12 | 17 |
| 12 | 18 |
| 20 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonBasketballShoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    GetStatValue_callee["GetStatValue"]
    Update -->|"call"| GetStatValue_callee
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetButton` | `0x3226b0` | `0x474668` | No | Yes | Update |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x47467c` | Yes | No |  |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4746b0` | No | Yes | GetStatValue |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x4747d4` | No | Yes | ManageAlpha |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f5c8` | — | — | INDIRECTION | No | Yes |
| `0x8aac00` | — | — | DATA | No | Yes |
| `0x927420` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonBasketballShoot::Update | CWidgetButtonBasketballShoot | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonBasketballShoot`

```mermaid
classDiagram
    class CWidgetButtonBasketballShoot {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonBasketballShoot()
        CWidgetButtonBasketballShoot()
        virtual Update()
        virtual ~CWidgetButtonBasketballShoot()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927308`
