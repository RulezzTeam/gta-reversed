# Function: `Update`

> **Qualified Name:** `CWidgetTapMeter::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x488804` |
| **Signature** | `void Update(CWidgetTapMeter * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetTapMeter` |
| **Class** | `CWidgetTapMeter` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x488804` .. `0x4888f3` |

## Function Metadata

**Comment:**

WidgetTapMeter.cpp:34
DWARF DIE: 42e37a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetTapMeter * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x488804
 * Qualified namespace: CWidgetTapMeter
 * Class / struct (namespace): CWidgetTapMeter
 * Signature: void Update(CWidgetTapMeter * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x31d930 | CWidget
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CWidgetTapMeter * | CWidgetTapMeter
 */

/* WARNING: Struct "CWidgetTapMeter": ignoring overlapping field "m_nState" */
/* WidgetTapMeter.cpp:34
   DWARF DIE: 42e37a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetTapMeter * this) */

void __thiscall CWidgetTapMeter::Update(CWidgetTapMeter *this)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
                    /* Unresolved local var: float fMuscle@[???] */
  CWidget::Update(&this->super_CWidget);
  uVar5 = (this->super_CWidget).m_RectScreen.right;
  uVar6 = (this->super_CWidget).m_RectScreen.bottom;
  uVar2 = (this->super_CWidget).m_RectScreen.left;
  uVar4 = (this->super_CWidget).m_RectScreen.top;
  (this->m_RectClient).right = (float)uVar5 + -3.0;
  (this->m_RectClient).bottom = (float)uVar6 + 3.0;
  (this->m_RectClient).left = (float)uVar2 + 3.0;
  (this->m_RectClient).top = (float)uVar4 + -3.0;
  CWidget::ManageAlpha(&this->super_CWidget);
  fVar3 = CStats::GetStatValue(0x17);
  iVar1 = *(int *)&(this->super_CWidget).field_0xa4;
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline float Min(float v1, float v2) */
  fVar3 = (float)NEON_fminnm((fVar3 + -50.0) / 950.0,0x3f800000);
  this->m_fSuccessLevelMax = fVar3 * 0.20000002 + 0.1;
  if (iVar1 == 1) {
    *(undefined4 *)&(this->super_CWidget).field_0xa4 = 0;
  }
  else if (iVar1 == 0) {
    fVar3 = (float)((double)this->m_fLevel +
                   (double)this->m_fLevelRate * CWidget::m_fElapsedTime * (double)this->m_fLevelInc)
    ;
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    fVar3 = (float)NEON_fminnm(fVar3,0x3f800000);
    this->m_fLevel = fVar3;
    if ((fVar3 == 0.0) || (fVar3 == 1.0)) {
      this->m_fLevelInc = -this->m_fLevelInc;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x488814` | **CALL** | `` | `(ram, 0x31d930, 8), (unique, 0x100001b4, 8)` | Direct function call |
| 1 | `0x488814` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x488814` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x48881c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48881c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48881c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48881c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48881c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48881c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48881c` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 10 | `0x48881c` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8)` | Load value from memory address |
| 11 | `0x48881c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48881c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x48881c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48881c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x48881c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x48881c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x48881c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 18 | `0x48881c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 19 | `0x488828` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100001bc, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 20 | `0x488828` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(unique, 0x100001c0, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 21 | `0x488828` | **FLOAT_ADD** | `(register, 0x5008, 4)` | `(unique, 0x100001c4, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 22 | `0x488828` | **FLOAT_ADD** | `(register, 0x500c, 4)` | `(unique, 0x100001c8, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 23 | `0x488828` | **CAST** | `(unique, 0x100001bc, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 24 | `0x488828` | **CAST** | `(unique, 0x100001c0, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 25 | `0x488828` | **CAST** | `(unique, 0x100001c4, 4)` | `(register, 0x5008, 4)` | Type cast without changing bit representation |
| 26 | `0x488828` | **CAST** | `(unique, 0x100001c8, 4)` | `(register, 0x500c, 4)` | Type cast without changing bit representation |
| 27 | `0x48882c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (register, 0x5008, 4)` | Store value to memory address |
| 28 | `0x48882c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x48882c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48882c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48882c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x48882c` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x48882c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x48882c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x48882c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (register, 0x500c, 4)` | Store value to memory address |
| 36 | `0x48882c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x48882c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x48882c` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x48882c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x48882c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (register, 0x5004, 4)` | Store value to memory address |
| 41 | `0x488830` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x100001cc, 8)` | Direct function call |
| 42 | `0x488830` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x488830` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x488838` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 45 | `0x488838` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x488850` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2480000, 4)` | Floating-point addition |
| 47 | `0x48885c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x446d8000, 4)` | Floating-point division |
| 48 | `0x488864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 49 | `0x488864` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x488864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008a, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x488864` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 52 | `0x488874` | **CALLOTHER** | `(unique, 0x100001dc, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 53 | `0x488874` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| 54 | `0x488878` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e4cccce, 4)` | Floating-point multiplication |
| 55 | `0x488878` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 56 | `0x48887c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 57 | `0x488880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 58 | `0x488880` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x488880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x488884` | **CBRANCH** | `` | `(ram, 0x4888e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x488888` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x488888` | **CBRANCH** | `` | `(ram, 0x4888e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x488890` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 64 | `0x488890` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 65 | `0x488890` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x488890` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x488898` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x488898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x48889c` | **FLOAT2FLOAT** | `(register, 0x50a0, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 70 | `0x4888a4` | **FLOAT2FLOAT** | `(register, 0x5060, 8)` | `(register, 0x5060, 4)` | P-code operation |
| 71 | `0x4888a8` | **FLOAT2FLOAT** | `(register, 0x5080, 8)` | `(register, 0x5080, 4)` | P-code operation |
| 72 | `0x4888ac` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(ram, 0x9d8df0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 73 | `0x4888b0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 74 | `0x4888b0` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 75 | `0x4888b4` | **FLOAT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 76 | `0x4888bc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 77 | `0x4888bc` | **CBRANCH** | `` | `(ram, 0x4888c0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4888bc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x4888c0` | **CALLOTHER** | `(unique, 0x100001e8, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x4888c0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4888c0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| 82 | `0x4888c4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 83 | `0x4888c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 84 | `0x4888c8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4888c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4888cc` | **CBRANCH** | `` | `(ram, 0x4888d8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4888d0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 88 | `0x4888d4` | **CBRANCH** | `` | `(ram, 0x4888e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4888d8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 90 | `0x4888dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 91 | `0x4888dc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4888dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4888e0` | **BRANCH** | `` | `(ram, 0x4888e8, 1)` | Unconditional jump to target address |
| 94 | `0x4888e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x4888e4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4888e4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4888e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ca, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4888e4` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 99 | `0x4888e8` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4888f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x4888f0` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_ADD | Floating-point addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x5004, 4) | ? | — | 694 | 711 | 17 |
| fVar3 | (register, 0x5000, 4) | ? | — | 41 | 57 | 16 |
| fVar3 | (register, 0x5040, 4) | ? | — | 107 | 716 | 609 |
| fVar3 | (register, 0x5040, 4) | ? | — | 191 | 608 | 417 |
| fVar3 | (register, 0x5040, 4) | ? | — | 168 | 608 | 440 |
| fVar3 | (register, 0x5040, 4) | ? | — | 608 | 609 | 1 |
| fVar3 | (register, 0x5040, 4) | ? | — | 206 | 718 | 512 |
| uVar2 | (register, 0x5000, 4) | ? | — | 693 | 710 | 17 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 81 | 122 | 41 |
| this | (register, 0x4000, 8) | ? | — | 658 | 714 | 56 |
| uVar6 | (register, 0x500c, 4) | ? | — | 685 | 713 | 28 |
| uVar5 | (register, 0x5008, 4) | ? | — | 684 | 712 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetTapMeter * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5040, 4) | 0x4888c0 | CALLOTHER@0x4888c0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 44

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x488804 | — |
| block_1 | BlockNode | B1 | 0x4888e4 | — |
| block_2 | BlockNode | B2 | 0x488888 | — |
| block_3 | BlockNode | B3 | 0x48888c | — |
| block_4 | BlockNode | B4 | 0x4888bc | — |
| block_5 | BlockNode | B5 | 0x4888c0 | — |
| block_6 | BlockNode | B6 | 0x4888d0 | — |
| block_7 | BlockNode | B7 | 0x4888d8 | — |
| block_8 | BlockNode | B8 | 0x4888e8 | — |
| stmt_0 | StmtNode | call | 0x488814 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d930, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x488814 | 1 |
| expr_3 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x488814 | 2 |
| expr_5 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48881c | 3 |
| expr_7 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48881c | 4 |
| expr_9 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x2c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48881c | 5 |
| expr_11 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48881c | 6 |
| expr_13 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48881c | 7 |
| expr_15 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48881c | 8 |
| expr_17 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | load | 0x48881c | 9 |
| expr_19 | ExprNode | (register, 0x5008, 4) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_20 | StmtNode | load | 0x48881c | 10 |
| expr_21 | ExprNode | (register, 0x500c, 4) (const, 0x1b1, 4), (unique, 0x1000013c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48881c | 11 |
| expr_23 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48881c | 12 |
| expr_25 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48881c | 13 |
| expr_27 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48881c | 14 |
| expr_29 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48881c | 15 |
| expr_31 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48881c | 16 |
| expr_33 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x48881c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_36 | StmtNode | load | 0x48881c | 18 |
| expr_37 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x488828 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (unique, 0x100001bc, 4), (const, 0x40400000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x488828 | 20 |
| expr_41 | ExprNode | (register, 0x5004, 4) (unique, 0x100001c0, 4), (const, 0xc0400000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x488828 | 21 |
| expr_43 | ExprNode | (register, 0x5008, 4) (unique, 0x100001c4, 4), (const, 0xc0400000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x488828 | 22 |
| expr_45 | ExprNode | (register, 0x500c, 4) (unique, 0x100001c8, 4), (const, 0x40400000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x488828 | 23 |
| expr_47 | ExprNode | (unique, 0x100001bc, 4) (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x488828 | 24 |
| expr_49 | ExprNode | (unique, 0x100001c0, 4) (register, 0x5004, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x488828 | 25 |
| expr_51 | ExprNode | (unique, 0x100001c4, 4) (register, 0x5008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x488828 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c8, 4) (register, 0x500c, 4) | — | — |
| stmt_54 | StmtNode | store | 0x48882c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (register, 0x5008, 4) | — | — |
| stmt_56 | StmtNode | store | 0x48882c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48882c | 29 |
| expr_59 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xfd, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48882c | 30 |
| expr_61 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xfe, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48882c | 31 |
| expr_63 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48882c | 32 |
| expr_65 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x48882c | 33 |
| expr_67 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48882c | 34 |
| expr_69 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | store | 0x48882c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (register, 0x500c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48882c | 36 |
| expr_73 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x48882c | 37 |
| expr_75 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48882c | 38 |
| expr_77 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48882c | 39 |
| expr_79 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | store | 0x48882c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (register, 0x5004, 4) | — | — |
| stmt_82 | StmtNode | call | 0x488830 | 41 |
| expr_83 | ExprNode | None (ram, 0x327060, 8), (unique, 0x100001cc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x488830 | 42 |
| expr_85 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x26, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x488830 | 43 |
| expr_87 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x488838 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x488838 | 45 |
| expr_91 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x29, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x488850 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc2480000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48885c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x446d8000, 4) | — | — |
| stmt_96 | StmtNode | load | 0x488864 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x488864 | 49 |
| expr_99 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x488864 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008a, 8), (const, 0xa4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x488864 | 51 |
| expr_103 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | call | 0x488874 | 52 |
| expr_105 | ExprNode | (unique, 0x100001dc, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_106 | StmtNode | assignment | 0x488874 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (unique, 0x100001dc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x488878 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3e4cccce, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x488878 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48887c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | store | 0x488880 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x488880 | 58 |
| expr_117 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x78, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x488880 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x488884 | 60 |
| expr_121 | ExprNode | None (ram, 0x4888e4, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x488888 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x488888 | 62 |
| expr_125 | ExprNode | None (ram, 0x4888e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | load | 0x488890 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_128 | StmtNode | load | 0x488890 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x488890 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x488890 | 66 |
| expr_133 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x488898 | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x488898 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x48889c | 69 |
| expr_139 | ExprNode | (register, 0x50a0, 8) (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4888a4 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 8) (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4888a8 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 8) (register, 0x5080, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4888ac | 72 |
| expr_145 | ExprNode | (register, 0x5040, 8) (ram, 0x9d8df0, 8), (register, 0x50a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4888b0 | 73 |
| expr_147 | ExprNode | (unique, 0x176200, 8) (register, 0x5080, 8), (register, 0x5040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4888b0 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 8) (register, 0x5060, 8), (unique, 0x176200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4888b4 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4888bc | 76 |
| expr_153 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x4888bc | 77 |
| expr_155 | ExprNode | None (ram, 0x4888c0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4888bc | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | call | 0x4888c0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001e8, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f... | — | — |
| stmt_160 | StmtNode | assignment | 0x4888c0 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4888c0 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (unique, 0x100001e8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4888c4 | 82 |
| expr_165 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | store | 0x4888c8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4888c8 | 84 |
| expr_169 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xce, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4888c8 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x4888cc | 86 |
| expr_173 | ExprNode | None (ram, 0x4888d8, 1), (register, 0x101, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4888d0 | 87 |
| expr_175 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4888d4 | 88 |
| expr_177 | ExprNode | None (ram, 0x4888e8, 1), (register, 0x101, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4888d8 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | store | 0x4888dc | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4888dc | 91 |
| expr_183 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xe4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4888dc | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x4888e0 | 93 |
| expr_187 | ExprNode | None (ram, 0x4888e8, 1) | — | — |
| stmt_188 | StmtNode | store | 0x4888e4 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4888e4 | 95 |
| expr_191 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xf3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4888e4 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4888e4 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ca, 8), (const, 0xa4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4888e4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4888e8 | 99 |
| expr_199 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)... | — | — |
| stmt_200 | StmtNode | return | 0x4888f0 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4888f0 | 101 |
| expr_203 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x488814 | (ram, 0x31d930, 8)((unique, 0x100001b4, 8)) |  | (ram, 0x31d930, 8), (unique, 0x100001b4, 8) | inferred |
| 1 | 0x488814 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x12, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x12, 4) | inferred |
| 2 | 0x488814 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x48881c | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x48881c | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x2c, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x2c, 8) | inferred |
| 5 | 0x48881c | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x8, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x8, 8) | inferred |
| 6 | 0x48881c | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48881c | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x2c, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x48881c | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0xc, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0xc, 8) | inferred |
| 9 | 0x48881c | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 10 | 0x48881c | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x1000013c, 8) | exact |
| 11 | 0x48881c | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x48881c | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x2c, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x48881c | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x48881c | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x48881c | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x2c, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x48881c | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x4, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | inferred |
| 17 | 0x48881c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 18 | 0x48881c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 19 | 0x488828 | (register, 0x5000, 4) = float_add((unique, 0x100001bc, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (unique, 0x100001bc, 4), (const, 0x40400000, 4) | inferred |
| 20 | 0x488828 | (register, 0x5004, 4) = float_add((unique, 0x100001c0, 4), (const, 0xc0400000, 4)) | (register, 0x5004, 4) | (unique, 0x100001c0, 4), (const, 0xc0400000, 4) | inferred |
| 21 | 0x488828 | (register, 0x5008, 4) = float_add((unique, 0x100001c4, 4), (const, 0xc0400000, 4)) | (register, 0x5008, 4) | (unique, 0x100001c4, 4), (const, 0xc0400000, 4) | inferred |
| 22 | 0x488828 | (register, 0x500c, 4) = float_add((unique, 0x100001c8, 4), (const, 0x40400000, 4)) | (register, 0x500c, 4) | (unique, 0x100001c8, 4), (const, 0x40400000, 4) | inferred |
| 23 | 0x488828 | (unique, 0x100001bc, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001bc, 4) | (register, 0x5000, 4) | inferred |
| 24 | 0x488828 | (unique, 0x100001c0, 4) = cast((register, 0x5004, 4)) | (unique, 0x100001c0, 4) | (register, 0x5004, 4) | inferred |
| 25 | 0x488828 | (unique, 0x100001c4, 4) = cast((register, 0x5008, 4)) | (unique, 0x100001c4, 4) | (register, 0x5008, 4) | inferred |
| 26 | 0x488828 | (unique, 0x100001c8, 4) = cast((register, 0x500c, 4)) | (unique, 0x100001c8, 4) | (register, 0x500c, 4) | inferred |
| 27 | 0x48882c | *((unique, 0x1000017c, 8)) = (register, 0x5008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (register, 0x5008, 4) | exact |
| 28 | 0x48882c | *((unique, 0x1000019c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x5000, 4) | exact |
| 29 | 0x48882c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xfd, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xfd, 4) | inferred |
| 30 | 0x48882c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xfe, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xfe, 4) | inferred |
| 31 | 0x48882c | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 32 | 0x48882c | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x8, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x8, 8) | inferred |
| 33 | 0x48882c | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 34 | 0x48882c | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0xc, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0xc, 8) | inferred |
| 35 | 0x48882c | *((unique, 0x1000018c, 8)) = (register, 0x500c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (register, 0x500c, 4) | exact |
| 36 | 0x48882c | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 37 | 0x48882c | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 38 | 0x48882c | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 39 | 0x48882c | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x4, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x4, 8) | inferred |
| 40 | 0x48882c | *((unique, 0x100001ac, 8)) = (register, 0x5004, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (register, 0x5004, 4) | exact |
| 41 | 0x488830 | (ram, 0x327060, 8)((unique, 0x100001cc, 8)) |  | (ram, 0x327060, 8), (unique, 0x100001cc, 8) | inferred |
| 42 | 0x488830 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x26, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x26, 4) | inferred |
| 43 | 0x488830 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x488838 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 45 | 0x488838 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x29, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x29, 4) | inferred |
| 46 | 0x488850 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc2480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc2480000, 4) | inferred |
| 47 | 0x48885c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x446d8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x446d8000, 4) | inferred |
| 48 | 0x488864 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 49 | 0x488864 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x488864 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008a, 8), (const, 0xa4, 8) | inferred |
| 51 | 0x488864 | (unique, 0x100001d4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001d4, 8) | (unique, 0xc000, 8) | inferred |
| 52 | 0x488874 | (unique, 0x100001dc, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100001dc, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 53 | 0x488874 | (register, 0x5040, 4) = cast((unique, 0x100001dc, 4)) | (register, 0x5040, 4) | (unique, 0x100001dc, 4) | inferred |
| 54 | 0x488878 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e4cccce, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e4cccce, 4) | inferred |
| 55 | 0x488878 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3dcccccd, 4) | inferred |
| 56 | 0x48887c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 57 | 0x488880 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 58 | 0x488880 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x78, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x78, 4) | inferred |
| 59 | 0x488880 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 60 | 0x488884 | if ((register, 0x108, 1)) goto (ram, 0x4888e4, 1) |  | (ram, 0x4888e4, 1), (register, 0x108, 1) | inferred |
| 61 | 0x488888 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 62 | 0x488888 | if ((unique, 0x31300, 1)) goto (ram, 0x4888e8, 1) |  | (ram, 0x4888e8, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x488890 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 64 | 0x488890 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 65 | 0x488890 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 66 | 0x488890 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 67 | 0x488898 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x488898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 69 | 0x48889c | (register, 0x50a0, 8) = float2float((register, 0x5020, 4)) | (register, 0x50a0, 8) | (register, 0x5020, 4) | inferred |
| 70 | 0x4888a4 | (register, 0x5060, 8) = float2float((register, 0x5060, 4)) | (register, 0x5060, 8) | (register, 0x5060, 4) | inferred |
| 71 | 0x4888a8 | (register, 0x5080, 8) = float2float((register, 0x5080, 4)) | (register, 0x5080, 8) | (register, 0x5080, 4) | inferred |
| 72 | 0x4888ac | (register, 0x5040, 8) = float_mult((ram, 0x9d8df0, 8), (register, 0x50a0, 8)) | (register, 0x5040, 8) | (ram, 0x9d8df0, 8), (register, 0x50a0, 8) | inferred |
| 73 | 0x4888b0 | (unique, 0x176200, 8) = float_mult((register, 0x5080, 8), (register, 0x5040, 8)) | (unique, 0x176200, 8) | (register, 0x5080, 8), (register, 0x5040, 8) | inferred |
| 74 | 0x4888b0 | (register, 0x5040, 8) = float_add((register, 0x5060, 8), (unique, 0x176200, 8)) | (register, 0x5040, 8) | (register, 0x5060, 8), (unique, 0x176200, 8) | inferred |
| 75 | 0x4888b4 | (register, 0x5040, 4) = float2float((register, 0x5040, 8)) | (register, 0x5040, 4) | (register, 0x5040, 8) | inferred |
| 76 | 0x4888bc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 77 | 0x4888bc | if ((unique, 0x177b00, 1)) goto (ram, 0x4888c0, 1) |  | (ram, 0x4888c0, 1), (unique, 0x177b00, 1) | inferred |
| 78 | 0x4888bc | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x4888c0 | (unique, 0x100001e8, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x100001e8, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 80 | 0x4888c0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 81 | 0x4888c0 | (register, 0x5040, 4) = cast((unique, 0x100001e8, 4)) | (register, 0x5040, 4) | (unique, 0x100001e8, 4) | inferred |
| 82 | 0x4888c4 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 83 | 0x4888c8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 84 | 0x4888c8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xce, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xce, 4) | inferred |
| 85 | 0x4888c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 86 | 0x4888cc | if ((register, 0x101, 1)) goto (ram, 0x4888d8, 1) |  | (ram, 0x4888d8, 1), (register, 0x101, 1) | inferred |
| 87 | 0x4888d0 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 88 | 0x4888d4 | if ((register, 0x101, 1)) goto (ram, 0x4888e8, 1) |  | (ram, 0x4888e8, 1), (register, 0x101, 1) | inferred |
| 89 | 0x4888d8 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 90 | 0x4888dc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 91 | 0x4888dc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xe4, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xe4, 4) | inferred |
| 92 | 0x4888dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 93 | 0x4888e0 | branch((ram, 0x4888e8, 1)) |  | (ram, 0x4888e8, 1) | inferred |
| 94 | 0x4888e4 | *((unique, 0x100001e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 4) | exact |
| 95 | 0x4888e4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xf3, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xf3, 4) | inferred |
| 96 | 0x4888e4 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4888e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ca, 8), (const, 0xa4, 8) | inferred |
| 98 | 0x4888e4 | (unique, 0x100001e0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001e0, 8) | (unique, 0xc000, 8) | inferred |
| 99 | 0x4888e8 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 100 | 0x4888f0 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x4888f0 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x488804\n0x488884"]
    BB1["Block 1\n0x4888e4\n0x4888e4"]
    BB2["Block 2\n0x488888\n0x488888"]
    BB3["Block 3\n0x48888c\n0x4888bc"]
    BB4["Block 4\n0x4888bc\n0x4888bc"]
    BB5["Block 5\n0x4888c0\n0x4888cc"]
    BB6["Block 6\n0x4888d0\n0x4888d4"]
    BB7["Block 7\n0x4888d8\n0x4888e0"]
    BB8["Block 8\n0x4888e8\n0x4888f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x488804 | 0x488884 | 0 | 2 |
| 1 | 0x4888e4 | 0x4888e4 | 1 | 1 |
| 2 | 0x488888 | 0x488888 | 1 | 2 |
| 3 | 0x48888c | 0x4888bc | 1 | 2 |
| 4 | 0x4888bc | 0x4888bc | 1 | 1 |
| 5 | 0x4888c0 | 0x4888cc | 2 | 2 |
| 6 | 0x4888d0 | 0x4888d4 | 1 | 2 |
| 7 | 0x4888d8 | 0x4888e0 | 2 | 1 |
| 8 | 0x4888e8 | 0x4888f0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x488804\n0x488887"]
    BB1["Block 1\n0x488888\n0x48888b"]
    BB2["Block 2\n0x48888c\n0x4888cf"]
    BB3["Block 3\n0x4888d0\n0x4888d7"]
    BB4["Block 4\n0x4888d8\n0x4888e3"]
    BB5["Block 5\n0x4888e4\n0x4888e7"]
    BB6["Block 6\n0x4888e8\n0x4888f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x488804 | 0x488887 | 33 |
| 1 | 0x488888 | 0x48888b | 1 |
| 2 | 0x48888c | 0x4888cf | 17 |
| 3 | 0x4888d0 | 0x4888d7 | 2 |
| 4 | 0x4888d8 | 0x4888e3 | 3 |
| 5 | 0x4888e4 | 0x4888e7 | 1 |
| 6 | 0x4888e8 | 0x4888f3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetTapMeter * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d930, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
    GetStatValue_callee["GetStatValue"]
    Update -->|"call"| GetStatValue_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidget` | `0x31d930` | `0x488814` | No | Yes | Update |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x488830` | No | Yes | ManageAlpha |
| `GetStatValue` | `CStats` | `0x32a930` | `0x488838` | No | Yes | GetStatValue |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x488874` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4888c0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8701e0` | — | — | INDIRECTION | No | Yes |
| `0x8adea0` | — | — | DATA | No | Yes |
| `0x92b3d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetTapMeter::Update | CWidgetTapMeter | WRITE | Yes | Yes |

## Class Context: `CWidgetTapMeter`

```mermaid
classDiagram
    class CWidgetTapMeter {
        CWidget super_CWidget
        int m_nState
        float m_fStateTime
        float m_fLevel
        float m_fLevelInc
        CWidgetTapMeter()
        CWidgetTapMeter()
        virtual Update()
        virtual Draw()
        RespondToTap()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b2b8`
