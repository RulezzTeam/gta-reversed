# Function: `Update`

> **Qualified Name:** `CWidgetRegionFlick::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480db8` |
| **Signature** | `void Update(CWidgetRegionFlick * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionFlick` |
| **Class** | `CWidgetRegionFlick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x480db8` .. `0x480e93` |

## Function Metadata

**Comment:**

WidgetRegionFlick.cpp:13
DWARF DIE: 3cd622
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRegionFlick * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480db8
 * Qualified namespace: CWidgetRegionFlick
 * Class / struct (namespace): CWidgetRegionFlick
 * Signature: void Update(CWidgetRegionFlick * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3235c0 | CWidgetRegion
 * CALLEE: IsTouched @ 0x31e1f0 | CWidget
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
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: CWidgetRegionFlick * | CWidgetRegionFlick
 */

/* WARNING: Struct "CWidgetRegionFlick": ignoring overlapping field "m_nSteerAmount" */
/* WidgetRegionFlick.cpp:13
   DWARF DIE: 3cd622
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRegionFlick * this) */

void __thiscall CWidgetRegionFlick::Update(CWidgetRegionFlick *this)

{
  bool bVar1;
  undefined4 uVar2;
  bool *pbVar3;
  bool *pbVar4;
  CVector2D CVar5;
  
  CWidgetRegion::Update(&this->super_CWidgetRegion);
  bVar1 = CWidget::IsTouched((CWidget *)this,(CVector2D *)0x0);
  if (bVar1) {
    if (*(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 == 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVector2D vTouch@[???] */
      CVar5 = CTouchInterface::GetTouchPosition
                        ((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
                    /* Begin: inline CVector2D GetTouchAnchor(int nTouchIndex) */
      if (CVar5.x <=
          CWidget::m_vecTouchAnchor[(this->super_CWidgetRegion).super_CWidget.m_nTouchIndex].x +
          (float)RsGlobal.screenWidth * 0.004883) {
        if (CWidget::m_vecTouchAnchor[(this->super_CWidgetRegion).super_CWidget.m_nTouchIndex].x -
            (float)RsGlobal.screenWidth * 0.004883 <= CVar5.x) {
          return;
        }
        uVar2 = 0xffffff80;
        pbVar3 = &bDrawRight;
        pbVar4 = &bDrawLeft;
      }
      else {
        uVar2 = 0x80;
        pbVar3 = &bDrawLeft;
        pbVar4 = &bDrawRight;
      }
      *pbVar4 = true;
      *pbVar3 = false;
      *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = uVar2;
    }
  }
  else {
    bDrawRight = false;
    bDrawLeft = false;
    *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x480dc8` | **CALL** | `` | `(ram, 0x3235c0, 8), (unique, 0x1000010b, 8)` | Direct function call |
| 1 | `0x480dc8` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x480dc8` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x480dc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x480dc8` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x480dd4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e1f0, 8), (unique, 0x10000113, 8), (const, 0x0, 8)` | Direct function call |
| 6 | `0x480dd4` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x480dd4` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x480dd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x480dd4` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x480dd8` | **CBRANCH** | `` | `(ram, 0x480e40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x480ddc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 12 | `0x480ddc` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x480ddc` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x480ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008b, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x480ddc` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16 | `0x480de0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x480de0` | **CBRANCH** | `` | `(ram, 0x480e88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x480de4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x480de4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x480de4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x480de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x480de8` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x48f00, 4)` | Direct function call |
| 23 | `0x480de8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x480de8` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x480de8` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x480de8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x480df4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x480df4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x480df4` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x480df4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x480df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x480e10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 33 | `0x480e10` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x480e10` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x480e10` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x480e14` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 37 | `0x480e18` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3ba00193, 4)` | Floating-point multiplication |
| 38 | `0x480e1c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 39 | `0x480e24` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 40 | `0x480e24` | **CBRANCH** | `` | `(ram, 0x480e58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x480e30` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 42 | `0x480e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9ea1e4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x480e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9ea1e0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x480e3c` | **BRANCH** | `` | `(ram, 0x480e78, 1)` | Unconditional jump to target address |
| 45 | `0x480e48` | **COPY** | `(ram, 0x9ea1e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x480e4c` | **COPY** | `(ram, 0x9ea1e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x480e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x480e50` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x480e50` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x480e50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x480e50` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x480e50` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x480e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x480e50` | **CAST** | `(unique, 0x1000011b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 55 | `0x480e54` | **BRANCH** | `` | `(ram, 0x480e88, 1)` | Unconditional jump to target address |
| 56 | `0x480e58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 57 | `0x480e5c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 58 | `0x480e60` | **CBRANCH** | `` | `(ram, 0x480e88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x480e6c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffff80, 4)` | Direct copy/assignment of a value |
| 60 | `0x480e70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9ea1e0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x480e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9ea1e4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x480e78` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x480e78` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x480e78` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x480e7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 1)` | Store value to memory address |
| 66 | `0x480e7c` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x480e7c` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x480e7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x480e80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x480e80` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x480e80` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x480e80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x480e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (register, 0x4040, 4)` | Store value to memory address |
| 74 | `0x480e84` | **INDIRECT** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x480e84` | **INDIRECT** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x480e84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x480e84` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x480e84` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x480e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d3, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x480e84` | **CAST** | `(unique, 0x1000012b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 81 | `0x480e88` | **MULTIEQUAL** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x480e88` | **MULTIEQUAL** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x480e88` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x480e90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x480e90` | **COPY** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1)` | Direct copy/assignment of a value |
| 86 | `0x480e90` | **COPY** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1)` | Direct copy/assignment of a value |
| 87 | `0x480e90` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 88 | `0x480e90` | **COPY** | `(ram, 0x9ea1e0, 1)` | `(ram, 0x9ea1e0, 1)` | Direct copy/assignment of a value |
| 89 | `0x480e90` | **COPY** | `(ram, 0x9ea1e4, 1)` | `(ram, 0x9ea1e4, 1)` | Direct copy/assignment of a value |
| 90 | `0x480e90` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 91 | `0x480e90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar5 | (VARIABLE, 0x0, 8) | ? | — | 37 | 197 | 160 |
| uVar2 | (register, 0x4040, 4) | ? | — | 125 | 403 | 278 |
| uVar2 | (register, 0x4040, 4) | ? | — | 403 | 404 | 1 |
| uVar2 | (register, 0x4040, 4) | ? | — | 402 | 403 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 22 | 27 | 5 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 111 | 311 | 200 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 171 | 311 | 140 |
| pbVar4 | (register, 0x4050, 8) | ? | — | 119 | 311 | 192 |
| pbVar3 | (unique, 0x23700, 8) | ? | — | 104 | 306 | 202 |
| pbVar3 | (unique, 0x23700, 8) | ? | — | 164 | 306 | 142 |
| pbVar3 | (register, 0x4048, 8) | ? | — | 123 | 306 | 183 |
| this | (register, 0x4000, 8) | ? | — | 455 | 490 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionFlick * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | 0x480e78 | STORE@0x480e84 |
| pbVar4 | (register, 0x4050, 8) | 0x480e78 | STORE@0x480e7c |
| pbVar3 | (register, 0x4048, 8) | 0x480e78 | STORE@0x480e80 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 29

## Decompiler AST

Nodes: 195 | Edges: 194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480db8 | — |
| block_1 | BlockNode | B1 | 0x480e40 | — |
| block_2 | BlockNode | B2 | 0x480ddc | — |
| block_3 | BlockNode | B3 | 0x480de4 | — |
| block_4 | BlockNode | B4 | 0x480e58 | — |
| block_5 | BlockNode | B5 | 0x480e88 | — |
| block_6 | BlockNode | B6 | 0x480e64 | — |
| block_7 | BlockNode | B7 | 0x480e28 | — |
| block_8 | BlockNode | B8 | 0x480e78 | — |
| block_9 | BlockNode | B9 | 0x480e88 | — |
| stmt_0 | StmtNode | call | 0x480dc8 | 0 |
| expr_1 | ExprNode | None (ram, 0x3235c0, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x480dc8 | 1 |
| expr_3 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x480dc8 | 2 |
| expr_5 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x480dc8 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x480dc8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x480dd4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31e1f0, 8), (unique, 0x10000113, 8), (const, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x480dd4 | 6 |
| expr_13 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x480dd4 | 7 |
| expr_15 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0x16, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x480dd4 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x480dd4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x480dd8 | 10 |
| expr_21 | ExprNode | None (ram, 0x480e40, 1), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | load | 0x480ddc | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x480ddc | 12 |
| expr_25 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x480ddc | 13 |
| expr_27 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x480ddc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008b, 8), (const, 0xa4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x480ddc | 15 |
| expr_31 | ExprNode | (unique, 0x10000123, 8) (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x480de0 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x480de0 | 17 |
| expr_35 | ExprNode | None (ram, 0x480e88, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | load | 0x480de4 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x480de4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x480de4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x480de4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x84, 8) | — | — |
| stmt_44 | StmtNode | call | 0x480de8 | 22 |
| expr_45 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x480de8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x480de8 | 24 |
| expr_49 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0x25, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x480de8 | 25 |
| expr_51 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0x25, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x480de8 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x25, 4) | — | — |
| stmt_54 | StmtNode | load | 0x480df4 | 27 |
| expr_55 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x480df4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x480df4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x480df4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x480df4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8), (const, 0x84, 8) | — | — |
| stmt_64 | StmtNode | load | 0x480e10 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x480e10 | 33 |
| expr_67 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x480e10 | 34 |
| expr_69 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000002b, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_70 | StmtNode | assignment | 0x480e10 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1a5b00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x480e14 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x480e18 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3ba00193, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x480e1c | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x480e24 | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x480e24 | 40 |
| expr_81 | ExprNode | None (ram, 0x480e58, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x480e30 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (const, 0x80, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x480e34 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9ea1e4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x480e38 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9ea1e0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x480e3c | 44 |
| expr_89 | ExprNode | None (ram, 0x480e78, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x480e48 | 45 |
| expr_91 | ExprNode | (ram, 0x9ea1e0, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x480e4c | 46 |
| expr_93 | ExprNode | (ram, 0x9ea1e4, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x480e50 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x480e50 | 48 |
| expr_97 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0xbb, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x480e50 | 49 |
| expr_99 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0xbb, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x480e50 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbb, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x480e50 | 51 |
| expr_103 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x480e50 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x480e50 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8), (const, 0xa4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x480e50 | 54 |
| expr_109 | ExprNode | (unique, 0x1000011b, 8) (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x480e54 | 55 |
| expr_111 | ExprNode | None (ram, 0x480e88, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x480e58 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x480e5c | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x480e60 | 58 |
| expr_117 | ExprNode | None (ram, 0x480e88, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x480e6c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (const, 0xffffff80, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x480e70 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9ea1e0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x480e74 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9ea1e4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x480e78 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x480e78 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x480e78 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | store | 0x480e7c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x480e7c | 66 |
| expr_133 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0x77, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x480e7c | 67 |
| expr_135 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0x77, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x480e7c | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x77, 4) | — | — |
| stmt_138 | StmtNode | store | 0x480e80 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x480e80 | 70 |
| expr_141 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0x7b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x480e80 | 71 |
| expr_143 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0x7b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x480e80 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7b, 4) | — | — |
| stmt_146 | StmtNode | store | 0x480e84 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (register, 0x4040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x480e84 | 74 |
| expr_149 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (const, 0x7d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x480e84 | 75 |
| expr_151 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (const, 0x7d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x480e84 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x480e84 | 77 |
| expr_155 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x480e84 | 78 |
| expr_157 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x480e84 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d3, 8), (const, 0xa4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x480e84 | 80 |
| expr_161 | ExprNode | (unique, 0x1000012b, 8) (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x480e88 | 81 |
| expr_163 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x480e88 | 82 |
| expr_165 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x480e88 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_168 | StmtNode | return | 0x480e90 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x480e90 | 85 |
| expr_171 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x480e90 | 86 |
| expr_173 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x480e90 | 87 |
| expr_175 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x480e90 | 88 |
| expr_177 | ExprNode | (ram, 0x9ea1e0, 1) (ram, 0x9ea1e0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x480e90 | 89 |
| expr_179 | ExprNode | (ram, 0x9ea1e4, 1) (ram, 0x9ea1e4, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x480e90 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_182 | StmtNode | return | 0x480e90 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x480dc8 | (ram, 0x3235c0, 8)((unique, 0x1000010b, 8)) |  | (ram, 0x3235c0, 8), (unique, 0x1000010b, 8) | inferred |
| 1 | 0x480dc8 | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0x12, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0x12, 4) | inferred |
| 2 | 0x480dc8 | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0x12, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0x12, 4) | inferred |
| 3 | 0x480dc8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12, 4) | inferred |
| 4 | 0x480dc8 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x480dd4 | (register, 0x4000, 1) = (ram, 0x31e1f0, 8)((unique, 0x10000113, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31e1f0, 8), (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 6 | 0x480dd4 | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0x16, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0x16, 4) | inferred |
| 7 | 0x480dd4 | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0x16, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0x16, 4) | inferred |
| 8 | 0x480dd4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16, 4) | inferred |
| 9 | 0x480dd4 | (unique, 0x10000113, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x480dd8 | if ((register, 0x4000, 1)) goto (ram, 0x480e40, 1) |  | (ram, 0x480e40, 1), (register, 0x4000, 1) | inferred |
| 11 | 0x480ddc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 12 | 0x480ddc | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x480ddc | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 14 | 0x480ddc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008b, 8), (const, 0xa4, 8) | inferred |
| 15 | 0x480ddc | (unique, 0x10000123, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000123, 8) | (unique, 0xc000, 8) | inferred |
| 16 | 0x480de0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x480de0 | if ((unique, 0x31300, 1)) goto (ram, 0x480e88, 1) |  | (ram, 0x480e88, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x480de4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x480de4 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x480de4 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 21 | 0x480de4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x84, 8) | inferred |
| 22 | 0x480de8 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x48f00, 4) | inferred |
| 23 | 0x480de8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 24 | 0x480de8 | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0x25, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0x25, 4) | inferred |
| 25 | 0x480de8 | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0x25, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0x25, 4) | inferred |
| 26 | 0x480de8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25, 4) | inferred |
| 27 | 0x480df4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x480df4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 29 | 0x480df4 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x480df4 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 31 | 0x480df4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8), (const, 0x84, 8) | inferred |
| 32 | 0x480e10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 33 | 0x480e10 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 34 | 0x480e10 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 35 | 0x480e10 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1a5b00, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1a5b00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x480e14 | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 37 | 0x480e18 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3ba00193, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3ba00193, 4) | inferred |
| 38 | 0x480e1c | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x480e24 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x480e24 | if ((unique, 0x2b00, 1)) goto (ram, 0x480e58, 1) |  | (ram, 0x480e58, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x480e30 | (register, 0x4040, 4) = copy((const, 0x80, 4)) | (register, 0x4040, 4) | (const, 0x80, 4) | inferred |
| 42 | 0x480e34 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9ea1e4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9ea1e4, 8) | inferred |
| 43 | 0x480e38 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9ea1e0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9ea1e0, 8) | inferred |
| 44 | 0x480e3c | branch((ram, 0x480e78, 1)) |  | (ram, 0x480e78, 1) | inferred |
| 45 | 0x480e48 | (ram, 0x9ea1e0, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea1e0, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x480e4c | (ram, 0x9ea1e4, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea1e4, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x480e50 | *((unique, 0x1000011b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 4) | exact |
| 48 | 0x480e50 | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0xbb, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0xbb, 4) | inferred |
| 49 | 0x480e50 | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0xbb, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0xbb, 4) | inferred |
| 50 | 0x480e50 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbb, 4) | inferred |
| 51 | 0x480e50 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x480e50 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 53 | 0x480e50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8), (const, 0xa4, 8) | inferred |
| 54 | 0x480e50 | (unique, 0x1000011b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000011b, 8) | (unique, 0xc000, 8) | inferred |
| 55 | 0x480e54 | branch((ram, 0x480e88, 1)) |  | (ram, 0x480e88, 1) | inferred |
| 56 | 0x480e58 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x480e5c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x480e60 | if ((register, 0x100, 1)) goto (ram, 0x480e88, 1) |  | (ram, 0x480e88, 1), (register, 0x100, 1) | inferred |
| 59 | 0x480e6c | (register, 0x4040, 4) = copy((const, 0xffffff80, 4)) | (register, 0x4040, 4) | (const, 0xffffff80, 4) | inferred |
| 60 | 0x480e70 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9ea1e0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9ea1e0, 8) | inferred |
| 61 | 0x480e74 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9ea1e4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9ea1e4, 8) | inferred |
| 62 | 0x480e78 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x480e78 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x480e78 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 65 | 0x480e7c | *((register, 0x4050, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 1) | exact |
| 66 | 0x480e7c | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0x77, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0x77, 4) | inferred |
| 67 | 0x480e7c | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0x77, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0x77, 4) | inferred |
| 68 | 0x480e7c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x77, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x77, 4) | inferred |
| 69 | 0x480e80 | *((register, 0x4048, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | exact |
| 70 | 0x480e80 | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0x7b, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0x7b, 4) | inferred |
| 71 | 0x480e80 | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0x7b, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0x7b, 4) | inferred |
| 72 | 0x480e80 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7b, 4) | inferred |
| 73 | 0x480e84 | *((unique, 0x1000012b, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (register, 0x4040, 4) | exact |
| 74 | 0x480e84 | (ram, 0x9ea1e0, 1) = indirect((ram, 0x9ea1e0, 1), (const, 0x7d, 4)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (const, 0x7d, 4) | inferred |
| 75 | 0x480e84 | (ram, 0x9ea1e4, 1) = indirect((ram, 0x9ea1e4, 1), (const, 0x7d, 4)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (const, 0x7d, 4) | inferred |
| 76 | 0x480e84 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7d, 4) | inferred |
| 77 | 0x480e84 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x480e84 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 79 | 0x480e84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d3, 8), (const, 0xa4, 8) | inferred |
| 80 | 0x480e84 | (unique, 0x1000012b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000012b, 8) | (unique, 0xc000, 8) | inferred |
| 81 | 0x480e88 | (ram, 0x9ea1e0, 1) = phi((ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1), (ram, 0x9ea1e0, 1) | inferred |
| 82 | 0x480e88 | (ram, 0x9ea1e4, 1) = phi((ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1), (ram, 0x9ea1e4, 1) | inferred |
| 83 | 0x480e88 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 84 | 0x480e90 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x480e90 | (ram, 0x9ea1e0, 1) = copy((ram, 0x9ea1e0, 1)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1) | inferred |
| 86 | 0x480e90 | (ram, 0x9ea1e4, 1) = copy((ram, 0x9ea1e4, 1)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1) | inferred |
| 87 | 0x480e90 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 88 | 0x480e90 | (ram, 0x9ea1e0, 1) = copy((ram, 0x9ea1e0, 1)) | (ram, 0x9ea1e0, 1) | (ram, 0x9ea1e0, 1) | inferred |
| 89 | 0x480e90 | (ram, 0x9ea1e4, 1) = copy((ram, 0x9ea1e4, 1)) | (ram, 0x9ea1e4, 1) | (ram, 0x9ea1e4, 1) | inferred |
| 90 | 0x480e90 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 91 | 0x480e90 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x480db8\n0x480dd8"]
    BB1["Block 1\n0x480e40\n0x480e54"]
    BB2["Block 2\n0x480ddc\n0x480de0"]
    BB3["Block 3\n0x480de4\n0x480e24"]
    BB4["Block 4\n0x480e58\n0x480e60"]
    BB5["Block 5\n0x480e88\n0x480e90"]
    BB6["Block 6\n0x480e64\n0x480e74"]
    BB7["Block 7\n0x480e28\n0x480e3c"]
    BB8["Block 8\n0x480e78\n0x480e84"]
    BB9["Block 9\n0x480e88\n0x480e90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480db8 | 0x480dd8 | 0 | 2 |
| 1 | 0x480e40 | 0x480e54 | 1 | 1 |
| 2 | 0x480ddc | 0x480de0 | 1 | 2 |
| 3 | 0x480de4 | 0x480e24 | 1 | 2 |
| 4 | 0x480e58 | 0x480e60 | 1 | 2 |
| 5 | 0x480e88 | 0x480e90 | 1 | 0 |
| 6 | 0x480e64 | 0x480e74 | 1 | 1 |
| 7 | 0x480e28 | 0x480e3c | 1 | 1 |
| 8 | 0x480e78 | 0x480e84 | 2 | 1 |
| 9 | 0x480e88 | 0x480e90 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x480db8\n0x480ddb"]
    BB1["Block 1\n0x480ddc\n0x480de3"]
    BB2["Block 2\n0x480de4\n0x480e27"]
    BB3["Block 3\n0x480e28\n0x480e3f"]
    BB4["Block 4\n0x480e40\n0x480e57"]
    BB5["Block 5\n0x480e58\n0x480e63"]
    BB6["Block 6\n0x480e64\n0x480e77"]
    BB7["Block 7\n0x480e78\n0x480e87"]
    BB8["Block 8\n0x480e88\n0x480e93"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480db8 | 0x480ddb | 9 |
| 1 | 0x480ddc | 0x480de3 | 2 |
| 2 | 0x480de4 | 0x480e27 | 17 |
| 3 | 0x480e28 | 0x480e3f | 6 |
| 4 | 0x480e40 | 0x480e57 | 6 |
| 5 | 0x480e58 | 0x480e63 | 3 |
| 6 | 0x480e64 | 0x480e77 | 5 |
| 7 | 0x480e78 | 0x480e87 | 4 |
| 8 | 0x480e88 | 0x480e93 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 3 | 7 |
| 3 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionFlick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3235c0, 8) |
| call_arg | callee: (ram, 0x31e1f0, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    IsTouched_callee["IsTouched"]
    Update -->|"call"| IsTouched_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Update -->|"call"| GetTouchPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetRegion` | `0x3235c0` | `0x480dc8` | No | Yes | Update |
| `IsTouched` | `CWidget` | `0x31e1f0` | `0x480dd4` | No | Yes | IsTouched |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x480de8` | No | Yes | GetTouchPosition |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fd50` | — | — | INDIRECTION | No | Yes |
| `0x8acbf8` | — | — | DATA | No | Yes |
| `0x929f00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionFlick::Update | CWidgetRegionFlick | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionFlick`

```mermaid
classDiagram
    class CWidgetRegionFlick {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionFlick()
        CWidgetRegionFlick()
        virtual Update()
        virtual Draw()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929de8`
