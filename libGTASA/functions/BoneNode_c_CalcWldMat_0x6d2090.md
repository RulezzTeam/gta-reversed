# Function: `CalcWldMat`

> **Qualified Name:** `BoneNode_c::CalcWldMat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2090` |
| **Signature** | `void CalcWldMat(BoneNode_c * this, RwMatrix * pParentMat)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x6d2090` .. `0x6d219b` |

## Function Metadata

**Comment:**

BoneNode.cpp:391
DWARF DIE: e4b629
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalcWldMat(BoneNode_c * this, RwMatrix * pParentMat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2090
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void CalcWldMat(BoneNode_c * this, RwMatrix * pParentMat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * CALLEE: CalcWldMat @ 0x6d2090 | BoneNode_c
 * TYPE: float | float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 */

/* BoneNode.cpp:391
   DWARF DIE: e4b629
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalcWldMat(BoneNode_c * this, RwMatrix * pParentMat) */

void __thiscall BoneNode_c::CalcWldMat(BoneNode_c *this,RwMatrix *pParentMat)

{
  BoneNode_c *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  RwMatrix local_60;
  
                    /* Unresolved local var: RwMatrix thisMat@[???]
                       Unresolved local var: BoneNode_c * pChildNode@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: RwReal rS@[???]
                       Unresolved local var: RwV3d rV@[???]
                       Unresolved local var: RwV3d rW@[???]
                       Unresolved local var: RwV3d square@[???]
                       Unresolved local var: RwV3d cross@[???] */
  fVar3 = (this->m_keyFrameQuat).imag.x;
  fVar4 = (this->m_keyFrameQuat).imag.y;
  fVar1 = (this->m_keyFrameQuat).imag.z;
  fVar2 = (this->m_keyFrameQuat).real;
  fVar5 = 2.0 / (fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2);
  fVar6 = fVar3 * fVar5;
  fVar7 = fVar4 * fVar5;
  fVar5 = fVar1 * fVar5;
  local_60.right.y = fVar3 * fVar7 + fVar2 * fVar5;
  local_60.up.x = fVar3 * fVar7 - fVar2 * fVar5;
  local_60.right.z = fVar1 * fVar6 - fVar2 * fVar7;
  local_60.at.x = fVar1 * fVar6 + fVar2 * fVar7;
  local_60.up.z = fVar4 * fVar5 + fVar2 * fVar6;
  local_60.at.y = fVar4 * fVar5 - fVar2 * fVar6;
  local_60.right.x = 1.0 - (fVar4 * fVar7 + fVar1 * fVar5);
  local_60.up.y = 1.0 - (fVar1 * fVar5 + fVar3 * fVar6);
  local_60.at.z = 1.0 - (fVar3 * fVar6 + fVar4 * fVar7);
  local_60.flags = 2;
  local_60.pos.z = (this->m_keyFrameTrans).z;
  local_60.pos.x = (this->m_keyFrameTrans).x;
  local_60.pos.y = (this->m_keyFrameTrans).y;
  RwMatrixMultiply(&this->m_wldMat,&local_60,pParentMat);
  for (this_00 = (BoneNode_c *)(this->m_childList).m_head; this_00 != (BoneNode_c *)0x0;
      this_00 = (BoneNode_c *)(this_00->super_ListItem_c).m_next) {
    CalcWldMat(this_00,&this->m_wldMat);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2090` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d20a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 2 | `0x6d20a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x6d20a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d20a4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d20a4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d20a4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d20a4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d20a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d20a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x6d20a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x6d20a8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d20a8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d20a8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d20a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000090, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d20a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d20b4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 17 | `0x6d20b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 18 | `0x6d20b8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x6d20bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 20 | `0x6d20bc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 21 | `0x6d20c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 22 | `0x6d20c0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x6d20c4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x40000000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 24 | `0x6d20c8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 25 | `0x6d20cc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 26 | `0x6d20d0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 27 | `0x6d20d4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 28 | `0x6d20d8` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 29 | `0x6d20dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 30 | `0x6d20e0` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 31 | `0x6d20e4` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 32 | `0x6d20e8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 33 | `0x6d20ec` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 34 | `0x6d20f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 35 | `0x6d20f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 36 | `0x6d20f8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point addition |
| 37 | `0x6d20fc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 38 | `0x6d2100` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 39 | `0x6d2104` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 40 | `0x6d2108` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5240, 4)` | Floating-point addition |
| 41 | `0x6d210c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point addition |
| 42 | `0x6d2110` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point addition |
| 43 | `0x6d2114` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 44 | `0x6d2118` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point addition |
| 45 | `0x6d2120` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 46 | `0x6d2124` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 47 | `0x6d2128` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 48 | `0x6d2144` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 49 | `0x6d2148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x6d2148` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d2148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d2150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d215c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d215c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d215c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d215c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d215c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 58 | `0x6d215c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 59 | `0x6d215c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 60 | `0x6d216c` | **CALL** | `` | `(ram, 0x330c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 61 | `0x6d216c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x50c0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6d216c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x50e0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6d216c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6d216c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6d216c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5020, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6d216c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5080, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6d216c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5220, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6d216c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6d216c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5060, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6d216c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x50a0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6d216c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4048, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6d216c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6d2170` | **LOAD** | `(unique, 0x10000150, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 74 | `0x6d2170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6d2170` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6d2170` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 77 | `0x6d2174` | **INT_NOTEQUAL** | `(unique, 0x10000023, 1)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x6d2174` | **CBRANCH** | `` | `(ram, 0x6d218c, 1), (unique, 0x10000023, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6d2174` | **MULTIEQUAL** | `(unique, 0x1000001b, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6d2174` | **MULTIEQUAL** | `(unique, 0x10000024, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6d2174` | **MULTIEQUAL** | `(unique, 0x10000028, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6d2174` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6d2174` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6d2174` | **MULTIEQUAL** | `(unique, 0x10000034, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6d2174` | **MULTIEQUAL** | `(unique, 0x10000038, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6d2174` | **MULTIEQUAL** | `(unique, 0x1000003c, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6d2174` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6d2174` | **MULTIEQUAL** | `(unique, 0x10000044, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6d2174` | **MULTIEQUAL** | `(unique, 0x10000048, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6d2174` | **MULTIEQUAL** | `(unique, 0x1000004c, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6d2174` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6d2180` | **CALL** | `` | `(ram, 0x6d2090, 8), (unique, 0x1000001b, 8), (unique, 0x23700, 8)` | Direct function call |
| 93 | `0x6d2180` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000024, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6d2180` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000028, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6d2180` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000002c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d2180` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000030, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6d2180` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000034, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6d2180` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000038, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6d2180` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000003c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6d2180` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000040, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6d2180` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000044, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6d2180` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000048, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6d2180` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(unique, 0x1000004c, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6d2180` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000054, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6d2184` | **LOAD** | `(unique, 0x10000158, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x6d2184` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6d2184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6d2184` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 109 | `0x6d2198` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 40 | 96 | 56 |
| fVar1 | (register, 0x5000, 4) | ? | — | 34 | 121 | 87 |
| pParentMat | (register, 0x4008, 8) | ? | — | 233 | 233 | 0 |
| this_00 | (unique, 0x1000001b, 8) | ? | — | 236 | 656 | 420 |
| this_00 | (register, 0x4098, 8) | ? | — | 627 | 675 | 48 |
| this_00 | (register, 0x4098, 8) | ? | — | 627 | 676 | 49 |
| local_60 | (unique, 0x1000004c, 8) | ? | — | 603 | 639 | 36 |
| local_60 | (register, 0x4048, 8) | ? | — | 602 | 672 | 70 |
| local_60 | (stack, 0xffffffffffffffd0, 8) | ? | — | 602 | 639 | 37 |
| local_60 | (stack, 0xffffffffffffffd0, 8) | ? | — | 603 | 639 | 36 |
| this | (register, 0x4000, 8) | ? | — | 642 | 670 | 28 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 76 | 126 | 50 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 71 | 121 | 50 |
| fVar5 | (register, 0x5080, 4) | ? | — | 81 | 116 | 35 |
| fVar5 | (register, 0x5080, 4) | ? | — | 66 | 81 | 15 |
| fVar4 | (register, 0x5060, 4) | ? | — | 28 | 111 | 83 |
| fVar3 | (register, 0x5040, 4) | ? | — | 22 | 126 | 104 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pParentMat | RwMatrix * | 1 |
| this | BoneNode_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x1000001b, 8) | 0x6d2174 | INT_NOTEQUAL@0x6d2174, CALL@0x6d2180, PTRSUB@0x6d2184 |
| local_60 | (unique, 0x1000004c, 8) | 0x6d2174 | INDIRECT@0x6d2180 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 66

## Decompiler AST

Nodes: 225 | Edges: 224

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2090 | — |
| block_1 | BlockNode | B1 | 0x6d2174 | — |
| block_2 | BlockNode | B2 | 0x6d2178 | — |
| block_3 | BlockNode | B3 | 0x6d218c | — |
| stmt_0 | StmtNode | assignment | 0x6d2090 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d20a4 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d20a4 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d20a4 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d20a4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000068, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d20a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d20a4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d20a4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d20a4 | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e8, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6d20a8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6d20a8 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d20a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d20a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d20a8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d20a8 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000090, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d20a8 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f8, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d20b4 | 16 |
| expr_33 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d20b8 | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d20b8 | 18 |
| expr_37 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d20bc | 19 |
| expr_39 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d20bc | 20 |
| expr_41 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d20c0 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d20c0 | 22 |
| expr_45 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d20c4 | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (const, 0x40000000, 4), (register, 0x50c0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d20c8 | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d20cc | 25 |
| expr_51 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d20d0 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d20d4 | 27 |
| expr_55 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d20d8 | 28 |
| expr_57 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d20dc | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d20e0 | 30 |
| expr_61 | ExprNode | (register, 0x5240, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d20e4 | 31 |
| expr_63 | ExprNode | (register, 0x5260, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d20e8 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d20ec | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d20f0 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d20f4 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d20f8 | 36 |
| expr_73 | ExprNode | (register, 0x50c0, 4) (register, 0x5260, 4), (register, 0x5080, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d20fc | 37 |
| expr_75 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d2100 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d2104 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d2108 | 40 |
| expr_81 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5240, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d210c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d2110 | 42 |
| expr_85 | ExprNode | (register, 0x5220, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d2114 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d2118 | 44 |
| expr_89 | ExprNode | (register, 0x5200, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d2120 | 45 |
| expr_91 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4), (register, 0x50c0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d2124 | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d2128 | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x5200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d2144 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | load | 0x6d2148 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d2148 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d2148 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d2150 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d215c | 53 |
| expr_107 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d215c | 54 |
| expr_109 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d215c | 55 |
| expr_111 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d215c | 56 |
| expr_113 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d215c | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_116 | StmtNode | load | 0x6d215c | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6d215c | 59 |
| expr_119 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6d216c | 60 |
| expr_121 | ExprNode | None (ram, 0x330c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_122 | StmtNode | assignment | 0x6d216c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x50c0, 4), (const, 0xe9, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d216c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x50e0, 4), (const, 0xe9, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d216c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0xe9, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d216c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xe9, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d216c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5020, 4), (const, 0xe9, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d216c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5080, 4), (const, 0xe9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d216c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5220, 4), (const, 0xe9, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d216c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0xe9, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d216c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5060, 4), (const, 0xe9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d216c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x50a0, 4), (const, 0xe9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d216c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4048, 8), (const, 0xe9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d216c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0xe9, 4) | — | — |
| stmt_146 | StmtNode | load | 0x6d2170 | 73 |
| expr_147 | ExprNode | (unique, 0x10000150, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d2170 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d2170 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d2170 | 76 |
| expr_153 | ExprNode | (register, 0x4098, 8) (unique, 0x10000150, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d2174 | 77 |
| expr_155 | ExprNode | (unique, 0x10000023, 1) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x6d2174 | 78 |
| expr_157 | ExprNode | None (ram, 0x6d218c, 1), (unique, 0x10000023, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d2174 | 79 |
| expr_159 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d2174 | 80 |
| expr_161 | ExprNode | (unique, 0x10000024, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x6d2174 | 81 |
| expr_163 | ExprNode | (unique, 0x10000028, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x6d2174 | 82 |
| expr_165 | ExprNode | (unique, 0x1000002c, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x6d2174 | 83 |
| expr_167 | ExprNode | (unique, 0x10000030, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xfffffffffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x6d2174 | 84 |
| expr_169 | ExprNode | (unique, 0x10000034, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x6d2174 | 85 |
| expr_171 | ExprNode | (unique, 0x10000038, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x6d2174 | 86 |
| expr_173 | ExprNode | (unique, 0x1000003c, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x6d2174 | 87 |
| expr_175 | ExprNode | (unique, 0x10000040, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x6d2174 | 88 |
| expr_177 | ExprNode | (unique, 0x10000044, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x6d2174 | 89 |
| expr_179 | ExprNode | (unique, 0x10000048, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x6d2174 | 90 |
| expr_181 | ExprNode | (unique, 0x1000004c, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x6d2174 | 91 |
| expr_183 | ExprNode | (unique, 0x10000054, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_184 | StmtNode | call | 0x6d2180 | 92 |
| expr_185 | ExprNode | None (ram, 0x6d2090, 8), (unique, 0x1000001b, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d2180 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x10000024, 4), (const, 0xf1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d2180 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000028, 4), (const, 0xf1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d2180 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x1000002c, 4), (const, 0xf1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d2180 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x10000030, 4), (const, 0xf1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d2180 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000034, 4), (const, 0xf1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d2180 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000038, 4), (const, 0xf1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d2180 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x1000003c, 4), (const, 0xf1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d2180 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x10000040, 4), (const, 0xf1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d2180 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000044, 4), (const, 0xf1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d2180 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000048, 4), (const, 0xf1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d2180 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffd0, 8) (unique, 0x1000004c, 8), (const, 0xf1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d2180 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000054, 4), (const, 0xf1, 4) | — | — |
| stmt_210 | StmtNode | load | 0x6d2184 | 105 |
| expr_211 | ExprNode | (unique, 0x10000158, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d2184 | 106 |
| expr_213 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d2184 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d2184 | 108 |
| expr_217 | ExprNode | (register, 0x4098, 8) (unique, 0x10000158, 8) | — | — |
| stmt_218 | StmtNode | return | 0x6d2198 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2090 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6d20a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 2 | 0x6d20a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x6d20a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6d20a4 | (unique, 0x10000068, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d20a4 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6d20a4 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d20a4 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d20a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e8, 8), (const, 0x4, 8) | inferred |
| 9 | 0x6d20a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x6d20a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x6d20a8 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6d20a8 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6d20a8 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d20a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000090, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000090, 8), (const, 0xc, 8) | inferred |
| 15 | 0x6d20a8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f8, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6d20b4 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 17 | 0x6d20b8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 18 | 0x6d20b8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x6d20bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x6d20bc | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 21 | 0x6d20c0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x6d20c0 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x6d20c4 | (register, 0x5080, 4) = float_div((const, 0x40000000, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (const, 0x40000000, 4), (register, 0x50c0, 4) | inferred |
| 24 | 0x6d20c8 | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 25 | 0x6d20cc | (register, 0x50e0, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 26 | 0x6d20d0 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 27 | 0x6d20d4 | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 28 | 0x6d20d8 | (register, 0x5220, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 29 | 0x6d20dc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 30 | 0x6d20e0 | (register, 0x5240, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5240, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 31 | 0x6d20e4 | (register, 0x5260, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5260, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 32 | 0x6d20e8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 33 | 0x6d20ec | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 34 | 0x6d20f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 35 | 0x6d20f4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 36 | 0x6d20f8 | (register, 0x50c0, 4) = float_add((register, 0x5260, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5260, 4), (register, 0x5080, 4) | inferred |
| 37 | 0x6d20fc | (register, 0x50e0, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x6d2100 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x6d2104 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 40 | 0x6d2108 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5240, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5240, 4) | inferred |
| 41 | 0x6d210c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 42 | 0x6d2110 | (register, 0x5220, 4) = float_add((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 43 | 0x6d2114 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 44 | 0x6d2118 | (register, 0x5200, 4) = float_add((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5200, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 45 | 0x6d2120 | (register, 0x50c0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x50c0, 4) | inferred |
| 46 | 0x6d2124 | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 47 | 0x6d2128 | (register, 0x50a0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x5200, 4) | inferred |
| 48 | 0x6d2144 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x2, 4) | inferred |
| 49 | 0x6d2148 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x6d2148 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 51 | 0x6d2148 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6d2150 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 53 | 0x6d215c | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 54 | 0x6d215c | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6d215c | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 56 | 0x6d215c | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x4, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x4, 8) | inferred |
| 57 | 0x6d215c | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 58 | 0x6d215c | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 59 | 0x6d215c | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 60 | 0x6d216c | (ram, 0x330c30, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x330c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 61 | 0x6d216c | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x50c0, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x50c0, 4), (const, 0xe9, 4) | inferred |
| 62 | 0x6d216c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x50e0, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x50e0, 4), (const, 0xe9, 4) | inferred |
| 63 | 0x6d216c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0xe9, 4) | inferred |
| 64 | 0x6d216c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xe9, 4) | inferred |
| 65 | 0x6d216c | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5020, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5020, 4), (const, 0xe9, 4) | inferred |
| 66 | 0x6d216c | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5080, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5080, 4), (const, 0xe9, 4) | inferred |
| 67 | 0x6d216c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5220, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5220, 4), (const, 0xe9, 4) | inferred |
| 68 | 0x6d216c | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0xe9, 4) | inferred |
| 69 | 0x6d216c | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5060, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5060, 4), (const, 0xe9, 4) | inferred |
| 70 | 0x6d216c | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x50a0, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x50a0, 4), (const, 0xe9, 4) | inferred |
| 71 | 0x6d216c | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4048, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4048, 8), (const, 0xe9, 4) | inferred |
| 72 | 0x6d216c | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0xe9, 4) | inferred |
| 73 | 0x6d2170 | (unique, 0x10000150, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000150, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 74 | 0x6d2170 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 75 | 0x6d2170 | (unique, 0x100000c8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6d2170 | (register, 0x4098, 8) = cast((unique, 0x10000150, 8)) | (register, 0x4098, 8) | (unique, 0x10000150, 8) | inferred |
| 77 | 0x6d2174 | (unique, 0x10000023, 1) = int_notequal((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000023, 1) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6d2174 | if ((unique, 0x10000023, 1)) goto (ram, 0x6d218c, 1) |  | (ram, 0x6d218c, 1), (unique, 0x10000023, 1) | inferred |
| 79 | 0x6d2174 | (unique, 0x1000001b, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (unique, 0x1000001b, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 80 | 0x6d2174 | (unique, 0x10000024, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000024, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 81 | 0x6d2174 | (unique, 0x10000028, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x10000028, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 82 | 0x6d2174 | (unique, 0x1000002c, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x1000002c, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 83 | 0x6d2174 | (unique, 0x10000030, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (unique, 0x10000030, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 84 | 0x6d2174 | (unique, 0x10000034, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000034, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 85 | 0x6d2174 | (unique, 0x10000038, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000038, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 86 | 0x6d2174 | (unique, 0x1000003c, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x1000003c, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 87 | 0x6d2174 | (unique, 0x10000040, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000040, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 88 | 0x6d2174 | (unique, 0x10000044, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x10000044, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 89 | 0x6d2174 | (unique, 0x10000048, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000048, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 90 | 0x6d2174 | (unique, 0x1000004c, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (unique, 0x1000004c, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 91 | 0x6d2174 | (unique, 0x10000054, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x10000054, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 92 | 0x6d2180 | (ram, 0x6d2090, 8)((unique, 0x1000001b, 8), (unique, 0x23700, 8)) |  | (ram, 0x6d2090, 8), (unique, 0x1000001b, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x6d2180 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x10000024, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x10000024, 4), (const, 0xf1, 4) | inferred |
| 94 | 0x6d2180 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000028, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000028, 4), (const, 0xf1, 4) | inferred |
| 95 | 0x6d2180 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x1000002c, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x1000002c, 4), (const, 0xf1, 4) | inferred |
| 96 | 0x6d2180 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x10000030, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x10000030, 4), (const, 0xf1, 4) | inferred |
| 97 | 0x6d2180 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000034, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000034, 4), (const, 0xf1, 4) | inferred |
| 98 | 0x6d2180 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000038, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000038, 4), (const, 0xf1, 4) | inferred |
| 99 | 0x6d2180 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x1000003c, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x1000003c, 4), (const, 0xf1, 4) | inferred |
| 100 | 0x6d2180 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x10000040, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000040, 4), (const, 0xf1, 4) | inferred |
| 101 | 0x6d2180 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x10000044, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000044, 4), (const, 0xf1, 4) | inferred |
| 102 | 0x6d2180 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000048, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000048, 4), (const, 0xf1, 4) | inferred |
| 103 | 0x6d2180 | (stack, 0xffffffffffffffd0, 8) = indirect((unique, 0x1000004c, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffd0, 8) | (unique, 0x1000004c, 8), (const, 0xf1, 4) | inferred |
| 104 | 0x6d2180 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000054, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000054, 4), (const, 0xf1, 4) | inferred |
| 105 | 0x6d2184 | (unique, 0x10000158, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000158, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x6d2184 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6d2184 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 108 | 0x6d2184 | (register, 0x4098, 8) = cast((unique, 0x10000158, 8)) | (register, 0x4098, 8) | (unique, 0x10000158, 8) | inferred |
| 109 | 0x6d2198 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2090\n0x6d2174"]
    BB1["Block 1\n0x6d2174\n0x6d2174"]
    BB2["Block 2\n0x6d2178\n0x6d2188"]
    BB3["Block 3\n0x6d218c\n0x6d2198"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2090 | 0x6d2174 | 0 | 1 |
| 1 | 0x6d2174 | 0x6d2174 | 2 | 2 |
| 2 | 0x6d2178 | 0x6d2188 | 1 | 1 |
| 3 | 0x6d218c | 0x6d2198 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2090\n0x6d2177"]
    BB1["Block 1\n0x6d2178\n0x6d218b"]
    BB2["Block 2\n0x6d218c\n0x6d219b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL CALL"| BB0
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2090 | 0x6d2177 | 58 |
| 1 | 0x6d2178 | 0x6d218b | 5 |
| 2 | 0x6d218c | 0x6d219b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pParentMat | RwMatrix * |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330c30, 8) |
| call_arg | callee: (ram, 0x6d2090, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcWldMat["CalcWldMat"]
    CalcWldMat_caller["CalcWldMat"]
    CalcWldMat_caller --> CalcWldMat
    CalcWldMat_caller["CalcWldMat"]
    CalcWldMat_caller --> CalcWldMat
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    CalcWldMat -->|"call"| RwMatrixMultiply_callee
    CalcWldMat_callee["CalcWldMat"]
    CalcWldMat -->|"call"| CalcWldMat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcWldMat` | `BoneNode_c` | `0x6d2090` |
| `CalcWldMat` | `BoneNode_c` | `0x321ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x6d216c` | No | Yes | RwMatrixMultiply |
| `CalcWldMat` | `BoneNode_c` | `0x6d2090` | `0x6d2180` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941e80` | — | — | DATA | No | Yes |
| `0x321bac` | BoneNode_c::CalcWldMat | BoneNode_c | COMPUTED_CALL | Yes | Yes |
| `0x87e5f8` | — | — | INDIRECTION | No | Yes |
| `0x8e9050` | — | — | DATA | No | Yes |
| `0x6d2180` | BoneNode_c::CalcWldMat | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `BoneNode_c`

```mermaid
classDiagram
    class BoneNode_c {
        ListItem_c super_ListItem_c
        int32 m_boneTag
        RpHAnimBlendInterpFrame * m_pAnimKeyFrame
        RtQuat m_keyFrameQuat
        RwV3d m_keyFrameTrans
        Limit()
        ClampLimitsDefault()
        GetSpeed()
        SetSpeed()
        Init()
    }
    note "No inheritance relations found"
```

